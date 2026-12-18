// Zadacha1_DynamicMemory.cpp : This file contains the 'main' function. Program execution begins and ends there.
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

bool isEven(int num)
{
    if (num % 2 == 0)
        return true;
    else return false;
}

unsigned countEven(const int* nums, size_t size)
{
    unsigned counter = 0;
    for(int i = 0; i < size; i++)
    {
        if (isEven(nums[i]))
        {
            counter++;
        }
    }

    return counter;
}

int* evenNumbers(const int* nums, size_t evenSize, size_t size)
{
    int* evenNums = new int[evenSize];
    const int* numsPtr = nums;
    int* evenPtr = evenNums;

    for(int i = 0; i < size; i++)
    {
        if (isEven(nums[i]))
        {
            *evenPtr = nums[i];
            evenPtr++;
        }
    }

    return evenNums;
}

int main()
{
    size_t sizeOfArray;
    std::cin >> sizeOfArray;
    int* nums = readArray(sizeOfArray);
    
    size_t evenSize = countEven(nums, sizeOfArray);
    int* evenNums = evenNumbers(nums, evenSize, sizeOfArray);

    printArray(evenNums, evenSize);

    delete[] nums;
    delete[] evenNums;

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
