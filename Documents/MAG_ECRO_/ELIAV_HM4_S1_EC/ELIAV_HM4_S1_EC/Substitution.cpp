#include "SubstitutionText.h"
#include <fstream>

/*
Load mapping from CSV file
input: file name, forward map, backward map
output: true if successful, false otherwise
*/
bool SubstitutionText::loadMappingFromFile(const std::string& fileName, char forwardMap[26], char backwardMap[26])
{
    for (int i = 0; i < 26; i++)
    {
        forwardMap[i] = 'a' + i;
        backwardMap[i] = 'a' + i;
    }

    std::ifstream csvFile(fileName);
    if (!csvFile.is_open()) return false;

    char src, comma, dest;
    while (csvFile >> src >> comma >> dest)
    {
        if (src >= 'a' && src <= 'z' && dest >= 'a' && dest <= 'z')
        {
            forwardMap[src - 'a'] = dest;
            backwardMap[dest - 'a'] = src;
        }
    }

    csvFile.close();
    return true;
}

/*
Constructor: create object and encrypt text
input: string text, dictionary file name
output: none
*/
SubstitutionText::SubstitutionText(const std::string& text, const std::string& dictionaryFileName)
    : PlainText(text), _dictionaryFileName(dictionaryFileName)
{
    _text = encrypt(_text, _dictionaryFileName);
    _isEncrypted = true;
    ++numOfText;
}

/*
Encrypt the text of the object
input: none
output: string encrypted text
*/
std::string SubstitutionText::encrypt()
{
    _text = encrypt(_text, _dictionaryFileName);
    _isEncrypted = true;
    return _text;
}

/*
Decrypt the text of the object
input: none
output: string decrypted text
*/
std::string SubstitutionText::decrypt()
{
    _text = decrypt(_text, _dictionaryFileName);
    _isEncrypted = false;
    return _text;
}

/*
Static function to encrypt given text with dictionary file
input: string text, dictionary file name
output: string encrypted text
*/
std::string SubstitutionText::encrypt(const std::string& text, const std::string& dictionaryFileName)
{
    char forwardMap[26], backwardMap[26];
    if (!loadMappingFromFile(dictionaryFileName, forwardMap, backwardMap))
        return text;

    std::string result = text;
    for (char& c : result)
        if (c >= 'a' && c <= 'z') c = forwardMap[c - 'a'];

    return result;
}

/*
Static function to decrypt given text with dictionary file
input: string text, dictionary file name
output: string decrypted text
*/
std::string SubstitutionText::decrypt(const std::string& text, const std::string& dictionaryFileName)
{
    char forwardMap[26], backwardMap[26];
    if (!loadMappingFromFile(dictionaryFileName, forwardMap, backwardMap))
        return text;

    std::string result = text;
    for (char& c : result)
        if (c >= 'a' && c <= 'z') c = backwardMap[c - 'a'];

    return result;
}
