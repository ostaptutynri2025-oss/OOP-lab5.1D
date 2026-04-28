#pragma once
#include <string>

class MyException {
    std::string message;
public:
    MyException(const std::string& msg) : message(msg) {}
    virtual ~MyException() {}
    std::string getMsg() const { return message; } // Тепер main.cpp побачить цей метод
};

class InvalidArgumentException : public MyException {
public:
    InvalidArgumentException(const std::string& msg) : MyException(msg) {}
};

class StringFormatException : public MyException {
public:
    StringFormatException() : MyException("Error: Incorrect string format for Pair!") {}
};