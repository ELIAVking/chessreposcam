#pragma once
#include <string>
#include "PlainText.h"

class SubstitutionText : public PlainText
{
private:
    std::string _dictionaryFileName;

public:
    SubstitutionText(const std::string& text, const std::string& dictionaryFileName);

    std::string encrypt();
    std::string decrypt();
    static std::string encrypt(const std::string& text, const std::string& dictionaryFileName);
    static std::string decrypt(const std::string& text, const std::string& dictionaryFileName);
    static bool loadMappingFromFile(const std::string& fileName, char forwardMap[26], char backwardMap[26]);
};
