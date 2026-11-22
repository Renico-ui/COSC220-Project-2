
#ifndef EXCEPTION_CLASSES
#define EXCEPTION_CLASSES

#include <string>

using namespace std;

class baseException
{
public:
    baseException(const string& str = "") : msgString(str)
    {
        if (msgString == "")
            msgString = "Unspecified exception";
    }

    const string& what() const
    {
        return msgString;
    }

protected:
    string msgString;
};

class stackEmpty : public baseException
{
public:
    stackEmpty(const string& str = "Stack is empty!")
        : baseException(str) {}
};

class queueEmpty : public baseException
{
public:
    queueEmpty(const string& str = "Queue is empty!")
        : baseException(str) {}
};

#endif
