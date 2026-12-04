// zadachi_multidimensionalarrays.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

//zad 1
// const size_t MAX_ARRAY_SIZE = 128;

//void getMatrix(int matrix[][MAX_ARRAY_SIZE], size_t rows, size_t cols)
//{
//    for (size_t i = 0; i < rows; i++)
//    {
//        for (size_t j = 0; j < cols; j++)
//        {
//            std::cin >> matrix[i][j];
//        }
//    }
//}
//
//void printMatrix(const int matrix[][MAX_ARRAY_SIZE], size_t size)
//{
//    for (size_t i = 0; i < size; i++)
//    {
//        for (size_t j = 0; j < size; j++)
//        {
//            std::cout << matrix[i][j] << " ";
//        }
//        std::cout << '\n';
//    }
//}
// 
//void sumMatrices(const int A[][MAX_ARRAY_SIZE],
//    const int B[][MAX_ARRAY_SIZE],
//    int result[][MAX_ARRAY_SIZE],
//    size_t rows, size_t cols)
//{
//    for (size_t i = 0; i < rows; i++)
//    {
//        for (size_t j = 0; j < cols; j++)
//        {
//            result[i][j] = A[i][j] + B[i][j];
//        }
//    }
//}
//
//void subtractMatrices(const int A[][MAX_ARRAY_SIZE], const int B[][MAX_ARRAY_SIZE], int result[][MAX_ARRAY_SIZE], size_t rows, size_t cols)
//{
//    for (size_t i = 0; i < rows; i++)
//    {
//        for (size_t j = 0; j < cols; j++)
//        {
//            result[i][j] = A[i][j] - B[i][j];
//        }
//    }
//}
//
//int main()
//{
//    size_t rows, cols;
//    std::cin >> rows >> cols;
//
//    int A[MAX_ARRAY_SIZE][MAX_ARRAY_SIZE];
//    int B[MAX_ARRAY_SIZE][MAX_ARRAY_SIZE];
//    int result[MAX_ARRAY_SIZE][MAX_ARRAY_SIZE];
//
//    getMatrix(A, rows, cols);
//    getMatrix(B, rows, cols);
//
//    sumMatrices(A, B, result, rows, cols);
//    printMatrix(result, rows, cols);
//
//    std::cout << '\n';
//
//    subtractMatrices(A, B, result, rows, cols);
//    printMatrix(result, rows, cols);
//
//    return 0;
//}

//zad 2
// const size_t MAX_ARRAY_SIZE = 128;

//void getMatrix(int matrix[][MAX_ARRAY_SIZE], size_t rows, size_t cols)
//{
//    for (size_t i = 0; i < rows; i++)
//    {
//        for (size_t j = 0; j < cols; j++)
//        {
//            std::cin >> matrix[i][j];
//        }
//    }
//}
//
//void printMatrix(const int matrix[][MAX_ARRAY_SIZE], size_t size)
//{
//    for (size_t i = 0; i < size; i++)
//    {
//        for (size_t j = 0; j < size; j++)
//        {
//            std::cout << matrix[i][j] << " ";
//        }
//        std::cout << '\n';
//    }
//}
// 
//void transposeMatrix(int matrix[][MAX_ARRAY_SIZE], size_t size)
//{
//    for (size_t i = 0; i < size; i++)
//    {
//        for (size_t j = i + 1; j < size; j++)
//        {
//            int temp = matrix[i][j];
//            matrix[i][j] = matrix[j][i];
//            matrix[j][i] = temp;
//        }
//    }
//}
//
//int main()
//{
//    size_t n;
//    std::cin >> n;
//
//    int matrix[MAX_ARRAY_SIZE][MAX_ARRAY_SIZE];
//
//    getMatrix(matrix, n, n);
//
//    transposeMatrix(matrix, n);
//
//    printMatrix(matrix, n);
//
//    return 0;
//}

//zad 3 
//const size_t MAX_ROWS = 128;
//const size_t MAX_COLS = 128;
//
//void readMatrix(int matrix[][MAX_COLS], size_t rows, size_t cols)
//{
//    for (size_t i = 0; i < rows; i++)
//    {
//        for (size_t j = 0; j < cols; j++)
//        {
//            std::cin >> matrix[i][j];
//        }
//    }
//}
//
//bool isMagicSquare(const int matrix[][MAX_COLS], size_t size)
//{
//    int targetSum = 0;
//
//    for (size_t i = 0; i < size; i++)
//    {
//        targetSum += matrix[0][i];
//    }
//
//    int mainDiagonal = 0;
//    int secondDiagonal = 0;
//
//    for (size_t i = 0; i < size; i++)
//    {
//        int rowSum = 0;
//        int colSum = 0;
//
//        for (size_t j = 0; j < size; j++)
//        {
//            rowSum += matrix[i][j];
//            colSum += matrix[j][i];
//        }
//
//        if (rowSum != targetSum || colSum != targetSum)
//        {
//            return false;
//        }
//
//        mainDiagonal += matrix[i][i];
//        secondDiagonal += matrix[i][size - 1 - i];
//    }
//
//    return mainDiagonal == targetSum &&
//        secondDiagonal == targetSum;
//}
//
//int main()
//{
//    size_t n;
//    std::cin >> n;
//
//    int matrix[MAX_ROWS][MAX_COLS];
//
//    readMatrix(matrix, n, n);
//
//    std::cout << std::boolalpha << isMagicSquare(matrix, n);
//
//    return 0;
//}

//ZAD 4
//const size_t MAX_ROWS = 128;
//const size_t MAX_COLS = 128;
//
//void readMatrix(int matrix[][MAX_COLS], size_t rows, size_t cols)
//{
//    for (size_t i = 0; i < rows; i++)
//    {
//        for (size_t j = 0; j < cols; j++)
//        {
//            std::cin >> matrix[i][j];
//        }
//    }
//}
//
//void printMatrix(const int matrix[][MAX_COLS], size_t rows, size_t cols)
//{
//    for (size_t i = 0; i < rows; i++)
//    {
//        for (size_t j = 0; j < cols; j++)
//        {
//            std::cout << matrix[i][j] << " ";
//        }
//        std::cout << '\n';
//    }
//}
//
//void multiplyMatrixes(const int A[][MAX_COLS],
//    const int B[][MAX_COLS],
//    int C[][MAX_COLS],
//    size_t n, size_t k, size_t m)
//{
//    for (size_t i = 0; i < n; i++)
//    {
//        for (size_t j = 0; j < m; j++)
//        {
//            C[i][j] = 0;
//
//            for (size_t p = 0; p < k; p++)
//            {
//                C[i][j] += A[i][p] * B[p][j];
//            }
//        }
//    }
//}
//
//int main()
//{
//    size_t n, k, rowsB, m;
//
//    std::cin >> n >> k;
//
//    int A[MAX_ROWS][MAX_COLS];
//    readMatrix(A, n, k);
//
//    std::cin >> rowsB >> m;
//
//    int B[MAX_ROWS][MAX_COLS];
//    readMatrix(B, rowsB, m);
//
//    if (k != rowsB)
//    {
//        std::cout << "Multiplication is not possible!";
//        return 0;
//    }
//
//    int C[MAX_ROWS][MAX_COLS];
//
//    multiplyMatrixes(A, B, C, n, k, m);
//
//    std::cout << "Result matrix C (" << n << "x" << m << "):\n";
//    printMatrix(C, n, m);
//
//    return 0;
//}

//zad 5
//const size_t MAX_ROWS = 128;
//const size_t MAX_COLS = 128;
//
//void readMatrix(int matrix[][MAX_COLS], size_t rows, size_t cols)
//{
//    for (size_t i = 0; i < rows; i++)
//    {
//        for (size_t j = 0; j < cols; j++)
//        {
//            std::cin >> matrix[i][j];
//        }
//    }
//}
//
//void printSpiral(const int matrix[][MAX_COLS], size_t rows, size_t cols)
//{
//    int top = 0;
//    int bottom = rows - 1;
//    int left = 0;
//    int right = cols - 1;
//
//    while (top <= bottom && left <= right)
//    {
//        for (int j = left; j <= right; j++)
//        {
//            std::cout << matrix[top][j] << " ";
//        }
//        top++;
//
//        for (int i = top; i <= bottom; i++)
//        {
//            std::cout << matrix[i][right] << " ";
//        }
//        right--;
//
//        if (top <= bottom)
//        {
//            for (int j = right; j >= left; j--)
//            {
//                std::cout << matrix[bottom][j] << " ";
//            }
//            bottom--;
//        }
//
//        if (left <= right)
//        {
//            for (int i = bottom; i >= top; i--)
//            {
//                std::cout << matrix[i][left] << " ";
//            }
//            left++;
//        }
//    }
//}
//
//int main()
//{
//    size_t rows, cols;
//    std::cin >> rows >> cols;
//
//    int matrix[MAX_ROWS][MAX_COLS];
//
//    readMatrix(matrix, rows, cols);
//
//    printSpiral(matrix, rows, cols);
//
//    return 0;
//}

//zad 6
//const size_t MAX_ROWS = 128;
//const size_t MAX_COLS = 128;
//
//void readMatrix(int matrix[][MAX_COLS], size_t rows, size_t cols)
//{
//    for (size_t i = 0; i < rows; i++)
//    {
//        for (size_t j = 0; j < cols; j++)
//        {
//            std::cin >> matrix[i][j];
//        }
//    }
//}
//
//void printMatrix(const int matrix[][MAX_COLS], size_t rows, size_t cols)
//{
//    for (size_t i = 0; i < rows; i++)
//    {
//        for (size_t j = 0; j < cols; j++)
//        {
//            std::cout << matrix[i][j] << " ";
//        }
//        std::cout << '\n';
//    }
//}
//
//void rotateMatrix(int matrix[][MAX_COLS], size_t size)
//{
//    for (size_t i = 0; i < size; i++)
//    {
//        for (size_t j = i + 1; j < size; j++)
//        {
//            int temp = matrix[i][j];
//            matrix[i][j] = matrix[j][i];
//            matrix[j][i] = temp;
//        }
//    }
//    for (size_t i = 0; i < size; i++)
//    {
//        for (size_t j = 0; j < size / 2; j++)
//        {
//            int temp = matrix[i][j];
//            matrix[i][j] = matrix[i][size - 1 - j];
//            matrix[i][size - 1 - j] = temp;
//        }
//    }
//}
//
//int main()
//{
//    size_t n;
//    std::cin >> n;
//
//    if (n < 1 || n > MAX_ROWS)
//    {
//        return 0;
//    }
//
//    int matrix[MAX_ROWS][MAX_COLS];
//
//    readMatrix(matrix, n, n);
//
//    rotateMatrix(matrix, n);
//
//    printMatrix(matrix, n, n);
//
//    return 0;
//}

//zad 7
//const size_t MAX_ROWS = 128;
//const size_t MAX_COLS = 128;
//
//void readMatrix(int matrix[][MAX_COLS], size_t rows, size_t cols)
//{
//    for (size_t i = 0; i < rows; i++)
//    {
//        for (size_t j = 0; j < cols; j++)
//        {
//            std::cin >> matrix[i][j];
//        }
//    }
//}
//
//bool isCentralSymmetric(const int matrix[][MAX_COLS], size_t rows, size_t cols)
//{
//    for (size_t i = 0; i < rows; i++)
//    {
//        for (size_t j = 0; j < cols; j++)
//        {
//            if (matrix[i][j] !=
//                matrix[rows - 1 - i][cols - 1 - j])
//            {
//                return false;
//            }
//        }
//    }
//
//    return true;
//}
//
//int main()
//{
//    size_t rows, cols;
//    std::cin >> rows >> cols;
//
//    if (rows < 1 || rows > MAX_ROWS || cols < 1 || cols > MAX_COLS)
//    {
//        return 0;
//    }
//
//    int matrix[MAX_ROWS][MAX_COLS];
//
//    readMatrix(matrix, rows, cols);
//
//    std::cout << std::boolalpha << isCentralSymmetric(matrix, rows, cols);
//
//    return 0;
//}

//zad 8
//const size_t MAX_ROWS = 128;
//const size_t MAX_COLS = 128;
//
//void readMatrix(int matrix[][MAX_COLS], size_t rows, size_t cols)
//{
//    for (size_t i = 0; i < rows; i++)
//    {
//        for (size_t j = 0; j < cols; j++)
//        {
//            std::cin >> matrix[i][j];
//        }
//    }
//}
//
//void printSaddlePoints(const int matrix[][MAX_COLS],size_t rows, size_t cols)
//{
//    bool found = false;
//
//    for (size_t i = 0; i < rows; i++)
//    {
//        for (size_t j = 0; j < cols; j++)
//        {
//            bool rowMax = true;
//            bool rowMin = true;
//            bool colMax = true;
//            bool colMin = true;
//
//            for (size_t k = 0; k < cols; k++)
//            {
//                if (matrix[i][j] < matrix[i][k])
//                    rowMax = false;
//
//                if (matrix[i][j] > matrix[i][k])
//                    rowMin = false;
//            }
//
//            for (size_t k = 0; k < rows; k++)
//            {
//                if (matrix[i][j] < matrix[k][j])
//                    colMax = false;
//
//                if (matrix[i][j] > matrix[k][j])
//                    colMin = false;
//            }
//
//            if ((rowMax && colMin) || (rowMin && colMax))
//            {
//                std::cout << matrix[i][j] << " ";
//                found = true;
//            }
//        }
//    }
//
//    if (!found)
//    {
//        std::cout << "No saddle points";
//    }
//}
//
//int main()
//{
//    size_t rows, cols;
//    std::cin >> rows >> cols;
//
//    if (rows < 1 || rows > MAX_ROWS ||
//        cols < 1 || cols > MAX_COLS)
//    {
//        return 0;
//    }
//
//    int matrix[MAX_ROWS][MAX_COLS];
//
//    readMatrix(matrix, rows, cols);
//
//    printSaddlePoints(matrix, rows, cols);
//
//    return 0;
//}

