#pragma once
#include "PlainText.h"
#include <string>

class ShiftText : public PlainText
{
protected:
    int _key;

public:
    /*
    Constructor
    input: int key
    output: none
    */
    ShiftText(int key);

    /*
    Encrypt _text using the key
    input: none
    output: string encrypted text
    */
    std::string encrypt();

    /*
    Decrypt _text using the key
    input: none
    output: string decrypted text
    */
    std::string decrypt();

    /*
    Static encrypt function with text and key
    input: string text, int key
    output: string encrypted text
    */
    static std::string encrypt(const std::string& text, int key);

    /*
    Static decrypt function with text and key
    input: string text, int key
    output: string decrypted text
    */
    static std::string decrypt(const std::string& text, int key);
    /*
    Operator to print object
    input: ostream, ShiftText object
    output: ostream with algorithm name and encrypted text
    */
    friend std::ostream& operator<<(std::ostream& os, const ShiftText& obj);
};