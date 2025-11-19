#pragma once
#include <string>

class FileHelper {
public:
    /*
    Static function to write a string of words to a file
    input: file name, string text
    output: bool success
    */
    static bool writeWordsToFile(const std::string& fileName, const std::string& text);

    /*
    Static function to read all words from a file
    input: file name
    output: string containing all words separated by spaces
    */
    static std::string readFileToString(const std::string& fileName);

    /*
    Static function to check if a file exists and can be opened
    input: file name
    output: true if file can be opened, false otherwise
    */
    static bool fileExists(const std::string& fileName);

    static void saveTextInFile(const std::string& text, const std::string& outputFileName);
};
