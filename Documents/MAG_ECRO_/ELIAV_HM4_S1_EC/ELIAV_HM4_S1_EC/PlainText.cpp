#include "PlainText.h"

int PlainText::numOfText = 0;

PlainText::PlainText(const std::string& text)
    : _text(text)
{
    ++numOfText;
}

std::string PlainText::getText() const
{
    return _text;
}

bool PlainText::isEncrypted() const
{
    return _isEncrypted;
}
