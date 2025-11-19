#pragma once
#include <string>

class PlainText
{
protected:
    std::string _text;  // text of the object
    bool _isEncrypted = false; // encryption state
    

public:
    /*
    Constructor
    input: string text
    output: none
    */
    static int numOfText; // count of objects
    PlainText(const std::string& text);

    /*
    Get current text of object
    input: none
    output: string text
    */
    std::string getText() const;

    /*
    Get encryption state
    input: none
    output: true if encrypted, false otherwise
    */
    bool isEncrypted() const;
};
