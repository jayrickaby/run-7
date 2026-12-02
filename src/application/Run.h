#ifndef RUN7_APPLICATION_RUN_H_
#define RUN7_APPLICATION_RUN_H_

#include <qqml.h>
#include <QDesktopServices>
#include <QFileInfo>

class Run : public QObject {
    Q_OBJECT
    QML_SINGLETON
    QML_ELEMENT

public:
    explicit Run(QObject* parent = nullptr);

public slots:
    bool isRunnable(const QString& path);

    QString cleanPath(const QString& path);
    void run(const QString& path);
};

#endif
