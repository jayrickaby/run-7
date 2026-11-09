#ifndef RUN7_APPLICATION_APPINFO_H_
#define RUN7_APPLICATION_APPINFO_H_

#include <qqml.h>

#include "core/UserInfo.h"

class AppInfo : public QObject {
    Q_OBJECT
    Q_PROPERTY(QString icon READ getIcon CONSTANT)
    Q_PROPERTY(QString message READ getMessage CONSTANT)
    Q_PROPERTY(QString title READ getTitle CONSTANT)
    QML_SINGLETON
    QML_ELEMENT

public:
    explicit AppInfo(QObject* parent = nullptr);

    QString getIcon();
    QString getMessage();
    QString getTitle();

private:
    const QString m_defaultIcon {"qrc:/jayrickaby/run_7/assets/icons/icon.png"};
    const QString m_defaultMessage {"Type the name of a program, folder, document or Internet Resource, and %1 will open it for you."};
    const QStringList m_defaultMessageArgs {UserInfo::getKernelType()};
    const QString m_defaultTitle {"Run–7"};
};

#endif
