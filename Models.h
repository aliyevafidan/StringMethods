#pragma once
#include <iostream>
#include <cassert>
#include <cstring>

class myString {
private:
    size_t _length = 0;
    size_t _capacity = 16;
    char* _text = nullptr;

    void setText(const char* text) {
        assert(text != nullptr && "Text null ola bilmez!");
        _length = strlen(text);
        if (_length >= _capacity) _capacity = _length + 1;

        delete[] _text;
        _text = new char[_capacity];
        strcpy_s(_text, _capacity, text);
    }

public:
   
    myString() { 
        _text = new char[_capacity];
        _text[0] = '\0';
    }

    myString(const char* text) { 
        setText(text);
    }

    myString(const myString& other) { 
        _capacity = other._capacity;
        setText(other._text);
    }


    ~myString() {
        delete[] _text;
    }


    myString& operator=(const myString& other) {
        if (this != &other) {
            _capacity = other._capacity;
            setText(other._text);
        }
        return *this;
    }

   

    // 1. at
    char& at(size_t index) {
        assert(index < _length && "Index range-den kenara chixir!");
        return _text[index];
    }

    // 2. append
    void append(const char* text) {
        assert(text != nullptr);
        size_t newLen = _length + strlen(text);
        if (newLen >= _capacity) {
            size_t newCap = newLen + 1;
            char* temp = new char[newCap];
            strcpy_s(temp, newCap, _text);
            delete[] _text;
            _text = temp;
            _capacity = newCap;
        }
        strcat_s(_text, _capacity, text);
        _length = newLen;
    }

    // 3. clear()
    void clear() {
        _length = 0;
        if (_text) _text[0] = '\0';
    }

   
    size_t size() const { return _length; }
    const char* print() const { return _text; }
};