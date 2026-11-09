#include "History.h"

History::History(QObject* parent)
  : QObject(parent)
{
    m_items.reserve(getMaxSize());
}


int History::getMaxSize() {
    return m_defaultMaxSize;
}

QStringList History::getItems() {
    return m_items;
}

void History::enqueue(const QString& path) {
    if (getMaxSize() == 0) {
        return;
    }

    if (m_items.size() == getMaxSize()) {
        m_items.removeLast();
    }

    m_items.prepend(path);
}
