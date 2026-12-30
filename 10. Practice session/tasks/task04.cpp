#include <iostream>

const int MAX_SIZE = 100;

bool readMatrix(int n, double matrix[MAX_SIZE][MAX_SIZE]) {
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            if (!(std::cin >> matrix[i][j])) {
                return false;
            }
        }
    }
    return true;
}

void transposeMatrix(int n, double matrix[MAX_SIZE][MAX_SIZE]) {
    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            double temp = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;
        }
    }
}

void printMatrix(int n, const double matrix[MAX_SIZE][MAX_SIZE]) {
    std::cout<<"\n";
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            std::cout << matrix[i][j] << (j == n - 1 ? "" : " ");
        }
        std::cout << "\n";
    }
}

double rowAverage(int n, const double matrix[MAX_SIZE][MAX_SIZE], int row) {
    double sum = 0;
    for (int j = 0; j < n; ++j) {
        sum += matrix[row][j];
    }
    return sum / n;
}

double columnAverage(int n, const double matrix[MAX_SIZE][MAX_SIZE], int col) {
    double sum = 0;
    for (int i = 0; i < n; ++i) {
        sum += matrix[i][col];
    }
    return sum / n;
}

void printEvenRowAverages(int n, const double matrix[MAX_SIZE][MAX_SIZE]) {
    std::cout << "Even rows:";
    for (int i = 0; i < n; i += 2) {
        std::cout << " " << rowAverage(n, matrix, i);
    }
    std::cout << "\n";
}

void printOddColumnAverages(int n, const double matrix[MAX_SIZE][MAX_SIZE]) {
    std::cout << "Odd columns:";
    for (int j = 1; j < n; j += 2) {
        std::cout << " " << columnAverage(n, matrix, j);
    }
    std::cout << "\n";
}

int main() {
    int n;
    if (!(std::cin >> n) || n <= 0 || n > MAX_SIZE) {
        return 1;
    }
    double matrix[MAX_SIZE][MAX_SIZE];
    if (!readMatrix(n, matrix)) {
        return 1;
    }
    transposeMatrix(n, matrix);
    printMatrix(n, matrix);
    printEvenRowAverages(n, matrix);
    printOddColumnAverages(n, matrix);
}
