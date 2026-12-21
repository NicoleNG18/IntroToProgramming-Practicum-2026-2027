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

void deleteMatrix(int** matrix, unsigned rows){
    if (!matrix){
        return;
    }

    for (unsigned i = 0; i < rows; i++){
        delete[] matrix[i];
    }
    delete[] matrix;
}

void fillMatrix(int** matrix, unsigned rows, unsigned cols,
                unsigned r, unsigned c, int** result){
    if (!matrix || !result){
        return;
    }
    unsigned newRow = 0;

    for (unsigned i = 0; i < rows; i++){
        if (i == r){
            continue;
        }
        unsigned newCol = 0;

        for (unsigned j = 0; j < cols; j++){
            if (j == c){
                continue;
            }
            result[newRow][newCol] = matrix[i][j];
            newCol++;
        }
        newRow++;
    }
}

void removeRowCol(int**& matrix, unsigned& rows, unsigned& cols, unsigned r, unsigned c){
    if (!matrix || r >= rows || c >= cols){
        return;
    }
    int** result = createMatrix(rows - 1, cols - 1);

    fillMatrix(matrix, rows, cols, r, c, result);

    deleteMatrix(matrix, rows);

    matrix = result;
    rows--;
    cols--;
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

int main(){
    unsigned rows;
    unsigned cols;

    std::cin >> rows >> cols;

    if (rows == 0 || cols == 0){
        return 0;
    }
    int** matrix = createMatrix(rows, cols);

    readMatrix(matrix, rows, cols);

    unsigned r;
    unsigned c;

    std::cin >> r >> c;

    removeRowCol(matrix, rows, cols, r, c);

    printMatrix(matrix, rows, cols);

    deleteMatrix(matrix, rows);

}
