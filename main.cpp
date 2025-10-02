#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQmlContext>
#include "serialhandler.h"
#include <QMessageBox>
#include <QDebug>

int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);
    qDebug() << "Application started";
    QMessageBox::information(nullptr, "Startup Test", "App started! If you see this, Qt is working.");

    QQmlApplicationEngine engine;

    // Register our SerialHandler class with QML
    SerialHandler serialHandler;
    engine.rootContext()->setContextProperty("serialHandler", &serialHandler);

    const QUrl url(u"qrc:/OscilloscopeApp/Main.qml"_qs);
    QObject::connect(&engine, &QQmlApplicationEngine::objectCreated,
                     &app, [url](QObject *obj, const QUrl &objUrl) {
                         if (!obj && url == objUrl)
                             QCoreApplication::exit(-1);
                     }, Qt::QueuedConnection);

    engine.load(url);
    qDebug() << "MainWindow shown";

    return app.exec();
}
