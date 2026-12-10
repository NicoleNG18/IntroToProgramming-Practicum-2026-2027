// Zadacha5_DynamicMemory.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int* readArray(size_t size)
{
    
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

unsigned countPositive(const int* nums, size_t size)
{
    if (!nums)
    {
        return 0;
    }

    unsigned counter = 0;
    for (int i = 0; i < size; i++)
    {
        if (nums[i] > 0) counter++;
    }

    return counter;
}

unsigned countNegative(const int* nums, size_t size)
{
    if (!nums)
    {
        return 0;
    }

    unsigned counter = 0;
    for (int i = 0; i < size; i++)
    {
        if (nums[i] < 0) counter++;
    }

    return counter;
}

void separatePositiveNegative(const int* nums, size_t size, int*& positive, int*& negative)
{
    if (!nums)
    {
        return;
    }

    
    int* ptrPos = positive;
    
    int* ptrNeg = negative;

    for (int i = 0; i < size; i++)
    {
        if (nums[i] > 0)
        {
            *ptrPos = nums[i];
            ptrPos++;
        }
        else if (nums[i] < 0)
        {
            *ptrNeg = nums[i];
            ptrNeg++;
        }
        else continue;
    }


}

int main()
{
    size_t size;
    std::cin >> size;
    int* nums = readArray(size);
    unsigned sizePositive = countPositive(nums, size);
    unsigned sizeNegative = countNegative(nums, size);
    int* positive = new int[sizePositive];
    int* negative = new int[sizeNegative];

    separatePositiveNegative(nums, size, positive, negative);

    printArray(positive, sizePositive);
    std::cout << std::endl;
    printArray(negative, sizeNegative);

    delete[] nums;
    delete[] positive;
    delete[] negative;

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
