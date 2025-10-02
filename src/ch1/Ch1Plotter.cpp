#include "Ch1Plotter.h"
#include <algorithm>

QVector<double> Ch1Plotter::calculateVoltages(const QByteArray& raw, double gain, double offset, double multiplier) {
    QVector<double> volts;
    if (raw.isEmpty()) return volts;
    const double scaleFactor = 5.0 / 4.8;
    const double OC1 = 0.0;
    const double fixedOffset = 4.00;
    double ch1UIOffset = offset;
    volts.resize(raw.size());
    for (int i = 0; i < raw.size(); ++i) {
        double adcValue = static_cast<unsigned char>(raw[i]);
        double voltage = (((adcValue * 10.0 / 128.0) - 10.0 + OC1) * scaleFactor / gain) + OC1 + fixedOffset + ch1UIOffset;
        voltage -= 3.78;
        volts[i] = voltage;
    }
    return volts;
}

void Ch1Plotter::plot(QCustomPlot* plot, const QVector<double>& volts, const QVector<double>& time, double gain) {
    if (!plot || volts.isEmpty() || time.isEmpty() || volts.size() != time.size()) return;
    plot->clearGraphs();
    plot->addGraph();
    plot->graph(0)->setData(time, volts);
    plot->graph(0)->setPen(QPen(Qt::blue, 2));
    plot->graph(0)->setName("Channel 1");
    // Set Y-axis range based on gain (assuming gain corresponds to voltage range)
    double range = 20.0; // Default ±20V
    if (gain >= 16.0) range = 0.625;      // ±0.625V
    else if (gain >= 8.0) range = 1.25;   // ±1.25V
    else if (gain >= 4.0) range = 2.5;    // ±2.5V
    else if (gain >= 2.0) range = 5.0;    // ±5V
    else if (gain >= 1.0) range = 10.0;   // ±10V
    plot->yAxis->setRange(-range, range);
    plot->xAxis->setRange(time.first(), time.last());
    plot->legend->setVisible(true);
    plot->legend->setBrush(QBrush(QColor(255, 255, 255, 200)));
    plot->replot();
} 