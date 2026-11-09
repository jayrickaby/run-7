#ifndef RUN7_APPLICATION_HISTORY_H_
#define RUN7_APPLICATION_HISTORY_H_

#include <qqml.h>
#include <QQueue>
#include <QString>

class History : public QObject {
    Q_OBJECT
    Q_PROPERTY(int maxSize READ getMaxSize CONSTANT)
    Q_PROPERTY(QStringList items READ getItems CONSTANT)
    QML_SINGLETON
    QML_ELEMENT

public:
    explicit History(QObject* parent = nullptr);

    int getMaxSize();

    QStringList getItems();

public slots:
    void enqueue(const QString& path);

private:
    const int m_defaultMaxSize {5};

    QStringList m_items {{
        "hi",
        "my name is",
        "carmen winstead"
    }};
};

#endif
