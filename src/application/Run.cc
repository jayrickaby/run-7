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

QString Run::cleanPath(const QString& path) {
    QString unquotedPath {path};
    // Remove extraneous quotes
    unquotedPath = unquotedPath.remove("\"");
    unquotedPath = unquotedPath.remove("\'");
    
    if (unquotedPath.startsWith("file://")) {
        QUrl url(unquotedPath);
        unquotedPath = url.toLocalFile();
    }
    QFileInfo file(unquotedPath);

    if (!file.exists()) {
        return {};
    }

    return file.absoluteFilePath();
}

void Run::run(const QString& path) 
{}
