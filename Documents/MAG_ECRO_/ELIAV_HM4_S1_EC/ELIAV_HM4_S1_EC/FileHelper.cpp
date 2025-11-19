#include "FileHelper.h"
#include <fstream>
#include <iostream>

bool FileHelper::writeWordsToFile(const std::string& fileName, const std::string& text) 
{
    std::ofstream outFile(fileName);
    if (!outFile.is_open())
        return false;

    outFile << text; 
    outFile.close();
    return true;
}

std::string FileHelper::readFileToString(const std::string& fileName)
{
    std::ifstream inFile(fileName);
    if (!inFile.is_open())
        return "";

    std::string word, result;
    while (inFile >> word) 
    { 
        result += word + " ";
    }

    inFile.close();
    return result;
}

bool FileHelper::fileExists(const std::string& fileName) 
{
    std::ifstream file(fileName);
    bool exists = file.is_open();
    file.close();
    return exists;
}
void FileHelper::saveTextInFile(const std::string& text, const std::string& outputFileName) 
{
    std::ofstream outFile(outputFileName);
    if (!outFile.is_open()) 
    {
        std::cerr << "Error: Cannot open file " << outputFileName << std::endl;
        return;
    }

    outFile << text;
    outFile.close();
}
