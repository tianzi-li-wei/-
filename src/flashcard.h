#ifndef FLASHCARD_H
#define FLASHCARD_H

#include <QString>

struct CardData {
    QString keyword;     // C++ 关键字/字符
    QString category;    // 知识点分类
    QString description;
};

#endif // FLASHCARD_H
