#include "AppInfo.h"

AppInfo::AppInfo(QObject* parent)
  : QObject(parent)
{}

QString AppInfo::getIcon() {
    return m_defaultIcon;
}

QString AppInfo::getMessage() {
    QString msg {m_defaultMessage};
    for (auto arg : m_defaultMessageArgs) {
        msg = msg.arg(arg);
    }
    return msg;
}

QString AppInfo::getTitle() {
    return m_defaultTitle;
}
