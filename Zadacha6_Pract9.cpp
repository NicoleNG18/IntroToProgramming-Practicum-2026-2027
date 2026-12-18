// Zadacha6_Pract9.cpp : This file contains the 'main' function. Program execution begins and ends there.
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

int** removeRowCol(int**& matrix, unsigned& rows, unsigned& cols, unsigned r, unsigned c)
{
    int** result = new int* [rows - 1];

    unsigned resultCurrentRow = 0;
    for (unsigned i = 0; i < rows; i++)
    {       
        int* row = new int[cols - 1];
        result[resultCurrentRow] = row;

        if (i == r)
            continue;

        unsigned resultCurrentCol = 0;
        for (unsigned j = 0; j < cols; j++)
        {
            if (j == c)
                continue;

            row[resultCurrentCol] = matrix[i][j];
            resultCurrentCol++;
        }
        resultCurrentRow++;
    }

    deleteMatrix(matrix, rows);
    return result;
}

int main()
{
    unsigned rows, cols;
    std::cin >> rows >> cols;
    int** matrix = createMatrix(rows, cols);

    unsigned rowRemove, colRemove;
    std::cin >> rowRemove  >> colRemove;
    int** result = removeRowCol(matrix, rows, cols, rowRemove, colRemove);
    printMatrix(result, rows-1, cols-1);
    deleteMatrix(result, rows - 1);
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
