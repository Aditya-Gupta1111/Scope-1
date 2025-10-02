/****************************************************************************
** Meta object code from reading C++ file 'MainWindow.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.9.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../src/MainWindow.h"
#include <QtGui/qtextcursor.h>
#include <QtGui/qscreen.h>
#include <QtCore/qmetatype.h>
#include <QtCore/QList>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'MainWindow.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 69
#error "This file was generated using the moc from 6.9.1. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
QT_WARNING_DISABLE_GCC("-Wuseless-cast")
namespace {
struct qt_meta_tag_ZN15DraggableWidgetE_t {};
} // unnamed namespace

template <> constexpr inline auto DraggableWidget::qt_create_metaobjectdata<qt_meta_tag_ZN15DraggableWidgetE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "DraggableWidget"
    };

    QtMocHelpers::UintData qt_methods {
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<DraggableWidget, qt_meta_tag_ZN15DraggableWidgetE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject DraggableWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15DraggableWidgetE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15DraggableWidgetE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN15DraggableWidgetE_t>.metaTypes,
    nullptr
} };

void DraggableWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<DraggableWidget *>(_o);
    (void)_t;
    (void)_c;
    (void)_id;
    (void)_a;
}

const QMetaObject *DraggableWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *DraggableWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN15DraggableWidgetE_t>.strings))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int DraggableWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    return _id;
}
namespace {
struct qt_meta_tag_ZN10MainWindowE_t {};
} // unnamed namespace

template <> constexpr inline auto MainWindow::qt_create_metaobjectdata<qt_meta_tag_ZN10MainWindowE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "MainWindow",
        "onConnectButtonClicked",
        "",
        "handleSerialConnectionStatus",
        "connected",
        "handleSerialPortError",
        "error",
        "handleSerialData",
        "data",
        "updateSerialPortList",
        "onRunClicked",
        "onStopClicked",
        "onAbortClicked",
        "onExportCSV",
        "onModeChanged",
        "index",
        "onSampleRateChanged",
        "onCh1GainChanged",
        "idx",
        "onCh2GainChanged",
        "onCh1OffsetChanged",
        "value",
        "onCh2OffsetChanged",
        "onTrigLevelChanged",
        "onTrigSourceChanged",
        "onTrigPolarityChanged",
        "onMeasEditClicked",
        "showMeasurementEditDialog",
        "applyMeasurementVisibility",
        "onDDSStartStopClicked",
        "onDDSWaveformChanged",
        "onDDSFreqChanged",
        "freq",
        "loadArbitraryWaveform",
        "onDDSLoadArbClicked",
        "onDigitalOutToggled",
        "bit",
        "refreshDigitalInputs",
        "onReadDigitalClicked",
        "onDigFreqStartClicked",
        "onDigFreqChanged",
        "onSweepStartStopClicked",
        "onSweepStartFreqChanged",
        "onSweepEndFreqChanged",
        "onSweepSamplesChanged",
        "samples",
        "onSweepDelayChanged",
        "delay",
        "onStopSweepClicked",
        "onStudentNameChanged",
        "readDeviceSignature",
        "updatePlot",
        "onOscilloscopeData",
        "QList<double>",
        "ch1",
        "ch2",
        "xvals",
        "requestOscilloscopeData",
        "onOscilloscopeRawDataReady",
        "dataLength",
        "dualChannel",
        "onSerialError",
        "msg",
        "onStatusMessage",
        "onTabChanged",
        "onFrequencyTextChanged",
        "text",
        "onWaveformSelectionChanged",
        "onRunDDSButtonClicked",
        "autoDetectAndConnectBoard",
        "updateMeasurements",
        "buffer",
        "sampleInterval",
        "QLabel*",
        "pkpkLabel",
        "freqLabel",
        "meanLabel",
        "ampLabel",
        "periodLabel",
        "maxLabel",
        "minLabel",
        "updateFloatingMeasurements",
        "resetTraceCollection",
        "updateTraceProgress",
        "processCollectedTraces"
    };

    QtMocHelpers::UintData qt_methods {
        // Slot 'onConnectButtonClicked'
        QtMocHelpers::SlotData<void()>(1, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'handleSerialConnectionStatus'
        QtMocHelpers::SlotData<void(bool)>(3, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 4 },
        }}),
        // Slot 'handleSerialPortError'
        QtMocHelpers::SlotData<void(const QString &)>(5, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 6 },
        }}),
        // Slot 'handleSerialData'
        QtMocHelpers::SlotData<void(const QByteArray &)>(7, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QByteArray, 8 },
        }}),
        // Slot 'updateSerialPortList'
        QtMocHelpers::SlotData<void()>(9, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onRunClicked'
        QtMocHelpers::SlotData<void()>(10, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onStopClicked'
        QtMocHelpers::SlotData<void()>(11, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onAbortClicked'
        QtMocHelpers::SlotData<void()>(12, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onExportCSV'
        QtMocHelpers::SlotData<void()>(13, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onModeChanged'
        QtMocHelpers::SlotData<void(int)>(14, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 15 },
        }}),
        // Slot 'onSampleRateChanged'
        QtMocHelpers::SlotData<void(int)>(16, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 15 },
        }}),
        // Slot 'onCh1GainChanged'
        QtMocHelpers::SlotData<void(int)>(17, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 18 },
        }}),
        // Slot 'onCh2GainChanged'
        QtMocHelpers::SlotData<void(int)>(19, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 18 },
        }}),
        // Slot 'onCh1OffsetChanged'
        QtMocHelpers::SlotData<void(int)>(20, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 21 },
        }}),
        // Slot 'onCh2OffsetChanged'
        QtMocHelpers::SlotData<void(int)>(22, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 21 },
        }}),
        // Slot 'onTrigLevelChanged'
        QtMocHelpers::SlotData<void(int)>(23, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 21 },
        }}),
        // Slot 'onTrigSourceChanged'
        QtMocHelpers::SlotData<void(int)>(24, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 18 },
        }}),
        // Slot 'onTrigPolarityChanged'
        QtMocHelpers::SlotData<void(int)>(25, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 18 },
        }}),
        // Slot 'onMeasEditClicked'
        QtMocHelpers::SlotData<void()>(26, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'showMeasurementEditDialog'
        QtMocHelpers::SlotData<void()>(27, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'applyMeasurementVisibility'
        QtMocHelpers::SlotData<void()>(28, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onDDSStartStopClicked'
        QtMocHelpers::SlotData<void()>(29, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onDDSWaveformChanged'
        QtMocHelpers::SlotData<void(int)>(30, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 15 },
        }}),
        // Slot 'onDDSFreqChanged'
        QtMocHelpers::SlotData<void(double)>(31, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Double, 32 },
        }}),
        // Slot 'loadArbitraryWaveform'
        QtMocHelpers::SlotData<void()>(33, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onDDSLoadArbClicked'
        QtMocHelpers::SlotData<void()>(34, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onDigitalOutToggled'
        QtMocHelpers::SlotData<void(int)>(35, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 36 },
        }}),
        // Slot 'refreshDigitalInputs'
        QtMocHelpers::SlotData<void()>(37, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onReadDigitalClicked'
        QtMocHelpers::SlotData<void()>(38, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onDigFreqStartClicked'
        QtMocHelpers::SlotData<void()>(39, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onDigFreqChanged'
        QtMocHelpers::SlotData<void(double)>(40, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Double, 32 },
        }}),
        // Slot 'onSweepStartStopClicked'
        QtMocHelpers::SlotData<void()>(41, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onSweepStartFreqChanged'
        QtMocHelpers::SlotData<void(double)>(42, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Double, 32 },
        }}),
        // Slot 'onSweepEndFreqChanged'
        QtMocHelpers::SlotData<void(double)>(43, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Double, 32 },
        }}),
        // Slot 'onSweepSamplesChanged'
        QtMocHelpers::SlotData<void(int)>(44, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 45 },
        }}),
        // Slot 'onSweepDelayChanged'
        QtMocHelpers::SlotData<void(int)>(46, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 47 },
        }}),
        // Slot 'onStopSweepClicked'
        QtMocHelpers::SlotData<void()>(48, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onStudentNameChanged'
        QtMocHelpers::SlotData<void()>(49, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'readDeviceSignature'
        QtMocHelpers::SlotData<void()>(50, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'updatePlot'
        QtMocHelpers::SlotData<void()>(51, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onOscilloscopeData'
        QtMocHelpers::SlotData<void(const QVector<double> &, const QVector<double> &, const QVector<double> &)>(52, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 53, 54 }, { 0x80000000 | 53, 55 }, { 0x80000000 | 53, 56 },
        }}),
        // Slot 'requestOscilloscopeData'
        QtMocHelpers::SlotData<void()>(57, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onOscilloscopeRawDataReady'
        QtMocHelpers::SlotData<void(const QByteArray &, const QByteArray &, int, bool)>(58, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QByteArray, 54 }, { QMetaType::QByteArray, 55 }, { QMetaType::Int, 59 }, { QMetaType::Bool, 60 },
        }}),
        // Slot 'onSerialError'
        QtMocHelpers::SlotData<void(const QString &)>(61, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 62 },
        }}),
        // Slot 'onStatusMessage'
        QtMocHelpers::SlotData<void(const QString &)>(63, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 62 },
        }}),
        // Slot 'onTabChanged'
        QtMocHelpers::SlotData<void(int)>(64, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 18 },
        }}),
        // Slot 'onFrequencyTextChanged'
        QtMocHelpers::SlotData<void(const QString &)>(65, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 66 },
        }}),
        // Slot 'onWaveformSelectionChanged'
        QtMocHelpers::SlotData<void(int)>(67, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 15 },
        }}),
        // Slot 'onRunDDSButtonClicked'
        QtMocHelpers::SlotData<void()>(68, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'autoDetectAndConnectBoard'
        QtMocHelpers::SlotData<void()>(69, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'updateMeasurements'
        QtMocHelpers::SlotData<void(const QVector<double> &, double, QLabel *, QLabel *, QLabel *, QLabel *, QLabel *, QLabel *, QLabel *)>(70, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 53, 71 }, { QMetaType::Double, 72 }, { 0x80000000 | 73, 74 }, { 0x80000000 | 73, 75 },
            { 0x80000000 | 73, 76 }, { 0x80000000 | 73, 77 }, { 0x80000000 | 73, 78 }, { 0x80000000 | 73, 79 },
            { 0x80000000 | 73, 80 },
        }}),
        // Slot 'updateFloatingMeasurements'
        QtMocHelpers::SlotData<void(const QVector<double> &, double)>(81, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 53, 71 }, { QMetaType::Double, 72 },
        }}),
        // Slot 'resetTraceCollection'
        QtMocHelpers::SlotData<void()>(82, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'updateTraceProgress'
        QtMocHelpers::SlotData<void()>(83, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'processCollectedTraces'
        QtMocHelpers::SlotData<void()>(84, 2, QMC::AccessPrivate, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<MainWindow, qt_meta_tag_ZN10MainWindowE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject MainWindow::staticMetaObject = { {
    QMetaObject::SuperData::link<QMainWindow::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN10MainWindowE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN10MainWindowE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN10MainWindowE_t>.metaTypes,
    nullptr
} };

void MainWindow::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<MainWindow *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->onConnectButtonClicked(); break;
        case 1: _t->handleSerialConnectionStatus((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 2: _t->handleSerialPortError((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 3: _t->handleSerialData((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 4: _t->updateSerialPortList(); break;
        case 5: _t->onRunClicked(); break;
        case 6: _t->onStopClicked(); break;
        case 7: _t->onAbortClicked(); break;
        case 8: _t->onExportCSV(); break;
        case 9: _t->onModeChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 10: _t->onSampleRateChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 11: _t->onCh1GainChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 12: _t->onCh2GainChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 13: _t->onCh1OffsetChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 14: _t->onCh2OffsetChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 15: _t->onTrigLevelChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 16: _t->onTrigSourceChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 17: _t->onTrigPolarityChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 18: _t->onMeasEditClicked(); break;
        case 19: _t->showMeasurementEditDialog(); break;
        case 20: _t->applyMeasurementVisibility(); break;
        case 21: _t->onDDSStartStopClicked(); break;
        case 22: _t->onDDSWaveformChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 23: _t->onDDSFreqChanged((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 24: _t->loadArbitraryWaveform(); break;
        case 25: _t->onDDSLoadArbClicked(); break;
        case 26: _t->onDigitalOutToggled((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 27: _t->refreshDigitalInputs(); break;
        case 28: _t->onReadDigitalClicked(); break;
        case 29: _t->onDigFreqStartClicked(); break;
        case 30: _t->onDigFreqChanged((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 31: _t->onSweepStartStopClicked(); break;
        case 32: _t->onSweepStartFreqChanged((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 33: _t->onSweepEndFreqChanged((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 34: _t->onSweepSamplesChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 35: _t->onSweepDelayChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 36: _t->onStopSweepClicked(); break;
        case 37: _t->onStudentNameChanged(); break;
        case 38: _t->readDeviceSignature(); break;
        case 39: _t->updatePlot(); break;
        case 40: _t->onOscilloscopeData((*reinterpret_cast< std::add_pointer_t<QList<double>>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QList<double>>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<QList<double>>>(_a[3]))); break;
        case 41: _t->requestOscilloscopeData(); break;
        case 42: _t->onOscilloscopeRawDataReady((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<bool>>(_a[4]))); break;
        case 43: _t->onSerialError((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 44: _t->onStatusMessage((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 45: _t->onTabChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 46: _t->onFrequencyTextChanged((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 47: _t->onWaveformSelectionChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 48: _t->onRunDDSButtonClicked(); break;
        case 49: _t->autoDetectAndConnectBoard(); break;
        case 50: _t->updateMeasurements((*reinterpret_cast< std::add_pointer_t<QList<double>>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<QLabel*>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<QLabel*>>(_a[4])),(*reinterpret_cast< std::add_pointer_t<QLabel*>>(_a[5])),(*reinterpret_cast< std::add_pointer_t<QLabel*>>(_a[6])),(*reinterpret_cast< std::add_pointer_t<QLabel*>>(_a[7])),(*reinterpret_cast< std::add_pointer_t<QLabel*>>(_a[8])),(*reinterpret_cast< std::add_pointer_t<QLabel*>>(_a[9]))); break;
        case 51: _t->updateFloatingMeasurements((*reinterpret_cast< std::add_pointer_t<QList<double>>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[2]))); break;
        case 52: _t->resetTraceCollection(); break;
        case 53: _t->updateTraceProgress(); break;
        case 54: _t->processCollectedTraces(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 40:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 2:
            case 1:
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QList<double> >(); break;
            }
            break;
        case 50:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 8:
            case 7:
            case 6:
            case 5:
            case 4:
            case 3:
            case 2:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QLabel* >(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QList<double> >(); break;
            }
            break;
        case 51:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QList<double> >(); break;
            }
            break;
        }
    }
}

const QMetaObject *MainWindow::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MainWindow::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN10MainWindowE_t>.strings))
        return static_cast<void*>(this);
    return QMainWindow::qt_metacast(_clname);
}

int MainWindow::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QMainWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 55)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 55;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 55)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 55;
    }
    return _id;
}
QT_WARNING_POP
