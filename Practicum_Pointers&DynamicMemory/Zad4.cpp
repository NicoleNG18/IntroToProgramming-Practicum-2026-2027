#include <iostream>

int** createTriangle(unsigned rows){
    if (rows == 0){
        return nullptr;
    }
    int** triangle = new int*[rows];

    for (unsigned i = 0; i < rows; i++){
        triangle[i] = new int[i + 1];
    }
    return triangle;
}

void fillTriangle(int** triangle, unsigned rows){
    if (!triangle){
        return;
    }

    for (unsigned i = 0; i < rows; i++){
        triangle[i][0] = 1;
        triangle[i][i] = 1;

        for (unsigned j = 1; j < i; j++){
            triangle[i][j] = triangle[i - 1][j - 1]
                           + triangle[i - 1][j];
        }
    }
}

void printTriangle(int** triangle, unsigned rows){
    if (!triangle){
        return;
    }

    for (unsigned i = 0; i < rows; i++){
        for (unsigned j = 0; j <= i; j++){
            std::cout << triangle[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

void deleteTriangle(int** triangle, unsigned rows){
    if (!triangle){
        return;
    }

    for (unsigned i = 0; i < rows; i++){
        delete[] triangle[i];
    }
    delete[] triangle;
}

int main(){
    unsigned rows;
    std::cin >> rows;

    if (rows == 0){
        return 0;
    }
    int** triangle = createTriangle(rows);

    fillTriangle(triangle, rows);
    printTriangle(triangle, rows);

    deleteTriangle(triangle, rows);
}
