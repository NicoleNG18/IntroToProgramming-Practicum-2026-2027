// Zadacha7_DynamicMemory.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int* readArray(size_t size) {
    int* result = new int[size];
    for (unsigned i = 0; i < size; i++)
    {
        std::cin >> result[i];
    }
    return result;
}

void printArray(const int* arr, size_t size) {
    for (unsigned i = 0; i < size; i++)
    {
        std::cout << arr[i] << " ";
    }
}

bool contains(const int* arr, unsigned size, int target)
{
    if (!arr) return false;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] == target) return true;
    }

    return false;
}

void copyNewElements(const int* src, unsigned sizeSrc, int* dest, unsigned& count)
{
    if (!src || !dest) return;

    for (int i = 0; i < sizeSrc; i++)
    {
        if (!contains(dest, count, src[i]))
        {
            dest[count] = src[i];
            count++;
        }
    }
}

int* uniqueElements(const int* first, unsigned sizeFirst, const int* second, unsigned sizeSecond)
{
    if (!first || !second)
    {
        return nullptr;
    }

    unsigned sizeResult = sizeFirst + sizeSecond;
    unsigned count = 0;
    int* result = new int[sizeResult];

    copyNewElements(first, sizeFirst, result, count);
    copyNewElements(second, sizeSecond, result, count);

    return result;
}

int main()
{
    unsigned sizeFirst, sizeSecond;
    std::cin >> sizeFirst;
    int* first = readArray(sizeFirst);
    std::cin >> sizeSecond;
    int* second = readArray(sizeSecond);

    unsigned sizeUnique = sizeFirst + sizeSecond;
    int* unique = uniqueElements(first, sizeFirst, second, sizeSecond);

    printArray(unique, sizeUnique);

    delete[] first;
    delete[] second;
    delete[] unique;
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
