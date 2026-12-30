#include <iostream>

void countPosAndNeg(const int* arr, size_t size, size_t& posCount, size_t& negCount) {
    posCount = 0;
    negCount = 0;
    if (!arr) return;

    for (size_t i = 0; i < size; i++) {
        if (arr[i] > 0) {
            posCount++;
        } else if (arr[i] < 0) {
            negCount++;
        }
    }
}

void splitPositiveNegative(
    const int* arr, size_t size,
    int*& posArr, size_t& posSize,
    int*& negArr, size_t& negSize
) {
    countPosAndNeg(arr, size, posSize, negSize);

    posArr = (posSize > 0) ? new int[posSize] : nullptr;
    negArr = (negSize > 0) ? new int[negSize] : nullptr;

    size_t posIdx = 0;
    size_t negIdx = 0;

    for (size_t i = 0; i < size; i++) {
        if (arr[i] > 0) {
            posArr[posIdx++] = arr[i];
        } else if (arr[i] < 0) {
            negArr[negIdx++] = arr[i];
        }
    }
}

void readArray(int* arr, size_t size) {
    for (size_t i = 0; i < size; i++) {
        std::cin >> arr[i];
    }
}

void printArray(const int* arr, size_t size) {
    for (size_t i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}

int main() {
    size_t n;
    std::cin >> n;

    if (n == 0) return 0;

    int* arr = new int[n];
    readArray(arr, n);

    int* positives = nullptr;
    size_t posSize = 0;

    int* negatives = nullptr;
    size_t negSize = 0;

    splitPositiveNegative(arr, n, positives, posSize, negatives, negSize);

    printArray(positives, posSize);
    printArray(negatives, negSize);

    delete[] arr;
    delete[] positives;
    delete[] negatives;
}
