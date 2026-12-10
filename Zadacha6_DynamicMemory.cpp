// Zadacha6_DynamicMemory.cpp : This file contains the 'main' function. Program execution begins and ends there.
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

unsigned countSmallerNumbers(const int* nums, size_t size, int target)
{
    if (!nums)
    {
        return 0;
    }

    unsigned counter = 0;
    for (int i = 0; i < size; i++)
    {
        if (nums[i] < target) counter++;
    }

    return counter;
}

void copyArray(const int* src, int* dest, unsigned size)
{
    if (!dest || !src) {
        return;
    }

    for (int i = 0; i < size; i++)
    {
        dest[i] = src[i];
    }
}

unsigned countLargerNumbers(const int* nums, size_t size, int target)
{
    if (!nums)
    {
        return 0;
    }

    unsigned counter = 0;
    for (int i = 0; i < size; i++)
    {
        if (nums[i] > target) counter++;
    }

    return counter;
}

int* separateByNumber(const int* nums, size_t size, int separator)
{
    if (!nums)
    {
        return nullptr;
    }

    unsigned sizeLeft = countSmallerNumbers(nums, size, separator);
    unsigned sizeRight = countLargerNumbers(nums, size, separator);
    int* left = new int[sizeLeft];
    int* leftPtr = left;
    int* right = new int[sizeRight];
    int* rightPtr = right;

    for (int i = 0; i < size; i++)
    {
        if (nums[i] < separator)
        {
            *leftPtr = nums[i];
            leftPtr++;
        }
        else if (nums[i] > separator)
        {
            *rightPtr = nums[i];
            rightPtr++;
        }
    }

    int* result = new int[size];
    int* write = result;

    copyArray(left, write, sizeLeft);
    write += sizeLeft;
    *write = separator;
    write++;
    copyArray(right, write, sizeRight);

    delete[] left;
    delete[] right;

    return result;
}

int main()
{
    size_t size;
    std::cin >> size;
    int* nums = readArray(size);
    int separator;
    std::cin >> separator;
    int* result = separateByNumber(nums, size, separator);

    printArray(result, size);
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
