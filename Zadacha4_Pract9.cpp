// Zadacha4_Pract9.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

void pascalTriangle(unsigned N, int** pascal)
{
    int* firstRow = new int[1];
    firstRow[0] = 1;
    pascal[0] = firstRow;

    for (int i = 1; i < N; i++)
    {
        int* row = new int[i + 1];
        pascal[i] = row;
        row[0] = 1;
        row[i] = 1;
        for (int j = 1; j < i; j++)
        {
            row[j] = pascal[i - 1][j - 1] + pascal[i - 1][j];
        }
    }
}

void deleteMatrix(int** matrix, unsigned rows)
{
    for (unsigned i = 0; i < rows; i++)
    {
        delete[] matrix[i];
    }

    delete[] matrix;
}

void printMatrix(int** matrix, unsigned rows)
{
    for (unsigned i = 0; i < rows; i++)
    {
        for (unsigned j = 0; j < i + 1; j++)
        {
            std::cout << matrix[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

int main()
{
    unsigned N;
    std::cin >> N;
    int** pascal = new int* [N];
    pascalTriangle(N, pascal);
    printMatrix(pascal, N);
    deleteMatrix(pascal, N);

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
