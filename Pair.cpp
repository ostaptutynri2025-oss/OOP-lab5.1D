#include "Pair.h"
#include <sstream>

Pair::Pair() : first(0), second(0) {}

Pair::Pair(double f, double s) {
    setFirst(f); // Ñåòåðè ñàì³ êèíóòü âèíÿòîê ïðè ïîìèëö³
    setSecond(s);
}

Pair::Pair(const std::string& str) {
    std::stringstream ss(str);
    if (!(ss >> first >> second)) throw StringFormatException();
}

void Pair::setFirst(double f) {
    if (f < -1000) throw InvalidArgumentException("Value 'first' is too low!");
    first = f;
}

void Pair::setSecond(double s) {
    if (s > 1000) throw InvalidArgumentException("Value 'second' is too high!");
    second = s;
}

bool Pair::Init(double f, double s) {
    setFirst(f);
    setSecond(s);
    return true;
}

void Pair::Read() {
    std::cout << "Enter Pair (two numbers): ";
    std::cin >> *this;
}

void Pair::Display() const {
    std::cout << *this << std::endl;
}

// ÐÅÀË²ÇÀÖ²ß ÄÐÓÆÍ²Õ ÏÎÐ²ÂÍßÍÜ
bool operator==(const Pair& p1, const Pair& p2) {
    return p1.first == p2.first && p1.second == p2.second;
}
bool operator!=(const Pair& p1, const Pair& p2) { return !(p1 == p2); }

bool operator>(const Pair& p1, const Pair& p2) {
    return (p1.first > p2.first) || (p1.first == p2.first && p1.second > p2.second);
}
bool operator<(const Pair& p1, const Pair& p2) { return p2 > p1; }
bool operator>=(const Pair& p1, const Pair& p2) { return !(p1 < p2); }
bool operator<=(const Pair& p1, const Pair& p2) { return !(p1 > p2); }

std::ostream& operator<<(std::ostream& os, const Pair& p) {
    os << "(" << p.first << ", " << p.second << ")";
    return os;
}

std::istream& operator>>(std::istream& is, Pair& p) {
    double f, s;
    if (!(is >> f >> s)) throw StringFormatException();
    p.setFirst(f);
    p.setSecond(s);
    return is;
}