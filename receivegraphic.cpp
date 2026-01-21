#include <QCoreApplication>
#include <QDBusConnection>
#include "receiver.h"

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    Receiver receiver;

    QDBusConnection::sessionBus().connect(
        QString(),                // any service
        "/com/example/demo",      // object path
        "com.example.demo",       // interface
        "Tick",                   // signal
        &receiver,
        SLOT(onTick(QString))
        );

    return app.exec();
}
