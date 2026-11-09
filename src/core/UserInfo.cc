#include "UserInfo.h"

QString UserInfo::getKernelType() {
    QString kernel {QSysInfo::kernelType()};

    if (kernel == "linux") {
        return "Linux";
    }
    if (kernel == "winnt") {
        return "Windows";
    }
    if (kernel == "darwin") {
        return "macOS";
    }
    return "Unknown";
}
