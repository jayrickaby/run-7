#include "Run.h"

Run::Run(QObject* parent)
  : QObject(parent)
{}

bool Run::isRunnable(const QString& path) {
    if (path.startsWith("http://") || path.startsWith("https://")) {
        return true;
    }

    return QFileInfo::exists(path);
}

void Run::run(const QString& path) 
{}
