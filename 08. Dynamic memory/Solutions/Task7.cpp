#include <iostream>

bool contains(const int* arr, size_t size, int target) {
    for (size_t i = 0; i < size; i++) {
        if (arr[i] == target) {
            return true;
        }
    }
    return false;
}

size_t countUnique(const int* arr1, size_t size1, const int* arr2, size_t size2) {
    size_t count = 0;

    for (size_t i = 0; i < size1; i++) {
        if (!contains(arr1, i, arr1[i])) {
            count++;
        }
    }

    for (size_t i = 0; i < size2; i++) {
        if (!contains(arr1, size1, arr2[i]) && !contains(arr2, i, arr2[i])) {
            count++;
        }
    }

    return count;
}

int* mergeUnique(const int* arr1, size_t size1, const int* arr2, size_t size2, size_t& outSize) {
    outSize = countUnique(arr1, size1, arr2, size2);
    int* result = new int[outSize];
    size_t idx = 0;

    for (size_t i = 0; i < size1; i++) {
        if (!contains(result, idx, arr1[i])) {
            result[idx++] = arr1[i];
        }
    }

    for (size_t i = 0; i < size2; i++) {
        if (!contains(result, idx, arr2[i])) {
            result[idx++] = arr2[i];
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

size_t readPositiveSize() {
    int input = 0;
    do {
        std::cin >> input;
    } while (input <= 0);

    return static_cast<size_t>(input);
}

int main() {
    size_t n1 = readPositiveSize();
    int* arr1 = new int[n1];
    readArray(arr1, n1);

    size_t n2 = readPositiveSize();
    int* arr2 = new int[n2];
    readArray(arr2, n2);

    size_t mergedSize = 0;
    int* merged = mergeUnique(arr1, n1, arr2, n2, mergedSize);

    printArray(merged, mergedSize);

    delete[] arr1;
    delete[] arr2;
    delete[] merged;
}
