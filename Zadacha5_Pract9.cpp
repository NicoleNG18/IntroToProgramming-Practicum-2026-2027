// Zadacha5_Pract9.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

const size_t ARRAY_MAX_SIZE = 1024;

void addWords(unsigned size, char** words)
{
    for (int i = 0; i < size; i++)
    {
        char* word = new char[ARRAY_MAX_SIZE + 1];
        std::cin >> word;
        words[i] = word;
    }
}

void printArray(unsigned size, char** arr)
{
    if (!arr) return;

    for (int i = 0; i < size; i++)
    {
        std::cout << arr[i] << " ";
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


void lexSort(unsigned size, char** words)
{
    if (!words) return;

    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            char* ptrFirst = words[j];
            char* ptrSecond = words[j + 1];


            while (*ptrFirst == *ptrSecond && *ptrFirst != '\0' && *ptrSecond != '\0')
            {
                ptrFirst++;
                ptrSecond++;
            }
            if (*ptrFirst > *ptrSecond)
            {
                char* temp = words[j + 1];
                words[j + 1] = words[j];
                words[j] = temp;
            }
        }    
    }
}

int main()
{
    unsigned N;
    std::cin >> N;

    char** words = new char* [N];
    addWords(N, words);
    lexSort(N, words);
    printArray(N, words);
    deleteMatrix(N, words);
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
