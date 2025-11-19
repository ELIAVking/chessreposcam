#include "CaesarText.h"
#include <iostream>

/*
Constructor
input: string text
output: none
*/
CaesarText::CaesarText(const std::string& text)
    : ShiftText(_key)
{
    _text = text;
    _text = encrypt();
}

/*
Encrypt _text using fixed key
input: none
output: string encrypted text
*/
std::string CaesarText::encrypt()
{
    return ShiftText::encrypt(_text, _key);
}

/*
Decrypt _text using fixed key
input: none
output: string decrypted text
*/
std::string CaesarText::decrypt()
{
    return ShiftText::decrypt(_text, _key);
}

/*
Static encrypt with fixed key
input: string text
output: string encrypted text
*/
std::string CaesarText::encrypt(const std::string& text)
{
    return ShiftText::encrypt(text, _key);
}

/*
Static decrypt with fixed key
input: string text
output: string decrypted text
*/
std::string CaesarText::decrypt(const std::string& text)
{
    return ShiftText::decrypt(text, _key);
}

/*
Operator to print object
input: ostream, object
output: ostream with algorithm name and text
*/
std::ostream& operator<<(std::ostream& os, const CaesarText& obj)
{
    os << "Caesar\n" << obj._text;
    return os;
}
