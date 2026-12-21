#include <iostream>

int** createMatrix(unsigned rows, unsigned cols){
    if (rows == 0 || cols == 0){
        return nullptr;
    }
    int** matrix = new int*[rows];

    for (unsigned i = 0; i < rows; i++){
        matrix[i] = new int[cols];
    }
    return matrix;
}

void readMatrix(int** matrix, unsigned rows, unsigned cols){
    if (!matrix){
        return;
    }

    for (unsigned i = 0; i < rows; i++){
        for (unsigned j = 0; j < cols; j++){
            std::cin >> matrix[i][j];
        }
    }
}

int** transpose(int** matrix, unsigned rows, unsigned cols){
    if (!matrix || rows == 0 || cols == 0){
        return nullptr;
    }
    int** result = createMatrix(cols, rows);

    for (unsigned i = 0; i < rows; i++){
        for (unsigned j = 0; j < cols; j++){
            result[j][i] = matrix[i][j];
        }
    }
    return result;
}

void printMatrix(int** matrix, unsigned rows, unsigned cols){
    if (!matrix){
        return;
    }

    for (unsigned i = 0; i < rows; i++){
        for (unsigned j = 0; j < cols; j++){
            std::cout << matrix[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

void deleteMatrix(int** matrix, unsigned rows){
    if (!matrix){
        return;
    }

    for (unsigned i = 0; i < rows; i++){
        delete[] matrix[i];
    }
    delete[] matrix;
}

int main(){
    unsigned rows;
    unsigned cols;

    std::cin >> rows >> cols;

    if (rows == 0 || cols == 0){
        return 0;
    }
    int** matrix = createMatrix(rows, cols);

    readMatrix(matrix, rows, cols);

    int** result = transpose(matrix, rows, cols);

    printMatrix(result, cols, rows);

    deleteMatrix(matrix, rows);
    deleteMatrix(result, cols);
}
