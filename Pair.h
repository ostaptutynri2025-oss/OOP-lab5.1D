#pragma once
#include <iostream>
#include <string>
#include "Exceptions.h"

class Pair {
    double first;
    double second;
public:
    // Êîíñòðóêòîðè (Çàâäàííÿ B òà D)
    Pair();
    Pair(double f, double s);
    Pair(const std::string& str);

    // Ëàáîðàòîðíà 1.3: ìåòîäè äîñòóïó ç êîíòðîëåì
    double getFirst() const { return first; }
    double getSecond() const { return second; }
    void setFirst(double f);
    void setSecond(double s);

    bool Init(double f, double s);
    void Read();
    void Display() const;

    // ÏÎÂÍÈÉ ÍÀÁ²Ð ÄÐÓÆÍ²Õ ÎÏÅÐÀÖ²É ÏÎÐ²ÂÍßÍÍß (Çàâäàííÿ 3.3B)
    friend bool operator==(const Pair& p1, const Pair& p2);
    friend bool operator!=(const Pair& p1, const Pair& p2);
    friend bool operator>(const Pair& p1, const Pair& p2);
    friend bool operator<(const Pair& p1, const Pair& p2);
    friend bool operator>=(const Pair& p1, const Pair& p2);
    friend bool operator<=(const Pair& p1, const Pair& p2);

    // ÄÐÓÆÍ² ÔÓÍÊÖ²¯ ÂÂÎÄÓ-ÂÈÂÎÄÓ (Çàâäàííÿ 3.3B)
    friend std::ostream& operator<<(std::ostream& os, const Pair& p);
    friend std::istream& operator>>(std::istream& is, Pair& p);
};