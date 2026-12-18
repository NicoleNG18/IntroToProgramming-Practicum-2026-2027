// Zadacha2_Pract9.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int** createMatrix(unsigned rows, unsigned cols)
{
    int** matrix = new int* [rows];
    for (unsigned i = 0; i < rows; i++)
    {
        int* row = new int[cols];
        for (unsigned j = 0; j < cols; j++)
        {
            std::cin >> row[j];
        }
        matrix[i] = row;
    }

    return matrix;
}

int** transposeMatrix(int** matrix, unsigned rows, unsigned cols)
{
    int** result = new int* [cols];

    for (unsigned i = 0; i < cols; i++)
    {
        int* row = new int[rows];
        for (unsigned j = 0; j < rows; j++)
        {
            row[j] = matrix[j][i];
        }
        result[i] = row;
    }

    return result;
}

void deleteMatrix(int** matrix, unsigned rows)
{
    for (unsigned i = 0; i < rows; i++)
    {
        delete[] matrix[i];
    }

    delete[] matrix;
}

void printMatrix(int** matrix, unsigned rows, unsigned cols)
{
    for (unsigned i = 0; i < rows; i++)
    {
        for (unsigned j = 0; j < cols; j++)
        {
            std::cout << matrix[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

int main()
{
    unsigned rows, cols;
    std::cin >> rows >> cols;
    int** matrix = createMatrix(rows, cols);

    int** transpose = transposeMatrix(matrix, rows, cols);
    std::cout << std::endl;
    printMatrix(transpose, cols, rows);

    deleteMatrix(matrix, rows);
    deleteMatrix(transpose, cols);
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
