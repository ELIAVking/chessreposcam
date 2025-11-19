#include "ShiftText.h"

/*
Constructor
input: int key
output: none
*/
ShiftText::ShiftText(int key)
    : PlainText(""), _key(key)
{
}

/*
Encrypt _text using the key
input: none
output: string encrypted text
*/
std::string ShiftText::encrypt()
{
    for (char& c : _text)
    {
        if (c >= 'a' && c <= 'z')
            c = ((c - 'a' + _key) % 26) + 'a';
    }
    _isEncrypted = true;
    return _text;
}

/*
Decrypt _text using the key
input: none
output: string decrypted text
*/
std::string ShiftText::decrypt()
{
    for (char& c : _text)
    {
        if (c >= 'a' && c <= 'z')
            c = ((c - 'a' - _key + 26) % 26) + 'a';
    }
    _isEncrypted = false;
    return _text;
}

/*
Static encrypt function with text and key
input: string text, int key
output: string encrypted text
*/
std::string ShiftText::encrypt(const std::string& text, int key)
{
    std::string result = text;
    for (char& c : result)
    {
        if (c >= 'a' && c <= 'z')
            c = ((c - 'a' + key) % 26) + 'a';
    }
    return result;
}

/*
Static decrypt function with text and key
input: string text, int key
output: string decrypted text
*/
std::string ShiftText::decrypt(const std::string& text, int key)
{
    std::string result = text;
    for (char& c : result)
    {
        if (c >= 'a' && c <= 'z')
            c = ((c - 'a' - key + 26) % 26) + 'a';
    }
    return result;
}
//std::ostream& operator<<(std::ostream& os, const ShiftText& obj)
//{
//    os << "ShiftText\n" << obj._text; 
//    return os;
//}