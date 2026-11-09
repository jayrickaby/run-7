#ifndef RUN7_CORE_USERINFO_H_
#define RUN7_CORE_USERINFO_H_

#include <QString>
#include <QSysInfo>

class UserInfo {
public:
    static QString getKernelType();
};

#endif
