// Zadacha4_DynamicMemory.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

unsigned numberLength(unsigned num)
{
    unsigned length = 0;
    while (num != 0)
    {
        length++;
        num /= 10;
    }

    return length;
}

char digitToChar(int digit)
{
    return digit + '0';
}

unsigned reverseNumber(unsigned num)
{
    unsigned reversed = 0;
    while (num != 0)
    {
        reversed *= 10;
        reversed += num % 10;
        num /= 10;
    }

    return reversed;
}

char* numberToString(unsigned num, char*& str)
{
    char* write = str;
    num = reverseNumber(num);

    while (num != 0)
    {
        int digit = num % 10;
        *write = digitToChar(digit);
        write++;
        num /= 10;
    }
    *write = '\0';

    return str;
}

int main()
{
    unsigned num;
    std::cin >> num;
    unsigned length = numberLength(num);
    char* str = new char[length + 1];
    str = numberToString(num, str);

    std::cout << "\"" << str << "\"";

    delete[] str;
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
