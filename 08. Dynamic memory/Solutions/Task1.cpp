#include <iostream>

size_t countEvens(const int* arr, size_t size) {
    if (!arr) return 0;

    size_t count = 0;
    for (size_t i = 0; i < size; i++) {
        if (arr[i] % 2 == 0) {
            count++;
        }
    }
    return count;
}

int* filterEvens(const int* arr, size_t size, size_t& outSize) {
    outSize = countEvens(arr, size);
    if (outSize == 0) {
        return nullptr;
    }

    int* result = new int[outSize];
    size_t writeIdx = 0;

    for (size_t i = 0; i < size; i++) {
        if (arr[i] % 2 == 0) {
            result[writeIdx++] = arr[i];
        }
    }

    return result;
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

    size_t evensSize = 0;
    int* evens = filterEvens(arr, n, evensSize);

    printArray(evens, evensSize);

    delete[] arr;
    delete[] evens;
}
