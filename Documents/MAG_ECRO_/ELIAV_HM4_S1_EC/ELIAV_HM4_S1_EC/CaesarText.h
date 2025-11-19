#pragma once
#include "ShiftText.h"
#define KEY 3

class CaesarText : public ShiftText
{
private:
    static const int _key = KEY;

public:
    /*
    Constructor
    input: string text
    output: none
    */
    CaesarText(const std::string& text);

    /*
    Encrypt _text using fixed key
    input: none
    output: string encrypted text
    */
    std::string encrypt();

    /*
    Decrypt _text using fixed key
    input: none
    output: string decrypted text
    */
    std::string decrypt();

    /*
    Static encrypt with fixed key
    input: string text
    output: string encrypted text
    */
    static std::string encrypt(const std::string& text);

    /*
    Static decrypt with fixed key
    input: string text
    output: string decrypted text
    */
    static std::string decrypt(const std::string& text);

    /*
    Operator to print object
    input: ostream, object
    output: ostream with algorithm name and text
    */
    friend std::ostream& operator<<(std::ostream& os, const CaesarText& obj);
};
