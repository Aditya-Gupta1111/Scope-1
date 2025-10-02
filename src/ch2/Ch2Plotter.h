#pragma once
#include <QVector>
#include <QByteArray>
#include <QCustomPlot>
 
class Ch2Plotter {
public:
    QVector<double> calculateVoltages(const QByteArray& raw, double gain, double offset, double multiplier);
    void plot(QCustomPlot* plot, const QVector<double>& volts, const QVector<double>& time, double gain);
}; 