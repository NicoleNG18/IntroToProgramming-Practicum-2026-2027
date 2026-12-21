// Zadacha2_DynamicMemory.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

unsigned myStrLen(const char* str)
{
    if (!str)
    {
        return 0;
    }

    unsigned length = 0;
    while (*str)
    {
        length++;
        str++;
    }
    return length;
}

char* replaceSymbol(const char* str, char target, char replacement)
{
    if (!str)
    {
        return nullptr;
    }

    unsigned size = myStrLen(str);
    char* result = new char[size + 1];
    char* write = result;

    while (*str)
    {
        if (*str == target)
        {
            *write = replacement;
        }
        else
        {
            *write = *str;
        }
        str++;
        write++;
    }

    *write = '\0';
    return result;

}

int main()
{
    size_t size;
    std::cin >> size;
    char* str = new char[size];
    std::cin >> str;
    
    char target;
    char replacement;
    std::cin >> target >> replacement;

    char* result = replaceSymbol(str, target, replacement);
    std::cout << result;

    delete[] str;
    delete[] result;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
