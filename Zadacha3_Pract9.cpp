// Zadacha3_Pract9.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

const size_t ARRAY_MAX_SIZE = 1028;

void printArray(unsigned size, char** arr)
{
    if (!arr) return;

    for (int i = 0; i < size; i++)
    {
        std::cout << arr[i];
        std::cout << std::endl;
    }
}

void deleteMatrix(unsigned size, char** matrix)
{
    for (int i = 0; i < size; i++)
    {
        delete[] matrix[i];
    }

    delete[] matrix;
}

bool isLetter(char c)
{
    if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
        return true;
    else return false;
}

unsigned countWords(const char* text)
{
    if (!text) return 0;
    
    unsigned count = 0;

    while (*text != '\0')
    {
        if (isLetter(*text))
        {
            count++;

            while (isLetter(*text))
            {
                text++;
            }
        }
        text++;
    }
    return count;
}

unsigned wordLength(const char* str)
{
    if (!str) return 0;

    unsigned length = 0;
    while (*str && isLetter(*str))
    {
        length++;
        str++;
    }

    return length;
}

void myStrcpy(char* dest, const char* src) {
    if (!dest || !src) {
        return;
    }

    while (*src && isLetter(*src)) 
    {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0';
}

char** split(const char* text, unsigned& count)
{
    if (!text) return nullptr;

    char** result = new char* [count + 1];
    char** write = result;
    while (*text)
    {
        if (isLetter(*text))
        {
            unsigned length = wordLength(text);
            char* word = new char[length + 1];
            *write = word;
            myStrcpy(word, text);

            while (isLetter(*text))
            {
                text++;
            }
            write++;
        }
        text++;
    }

    return result;
}

int main()
{
    char text[ARRAY_MAX_SIZE + 1] = "";
    std::cin.getline(text, ARRAY_MAX_SIZE + 1);

    unsigned count = countWords(text);
    std::cout << count;
    std::cout << std::endl;

    char** splittedStr = split(text, count);
    printArray(count, splittedStr);
    deleteMatrix(count, splittedStr);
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
