#include <iostream>

void swapInts(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

void partitionByPivot(int* arr, size_t size, int pivot) {
    if (!arr || size == 0) return;

    size_t low = 0;
    size_t mid = 0;
    size_t high = size;

    while (mid < high) {
        if (arr[mid] < pivot) {
            swapInts(arr[low], arr[mid]);
            low++;
            mid++;
        } else if (arr[mid] > pivot) {
            high--;
            swapInts(arr[mid], arr[high]);
        } else {
            mid++;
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

    int pivot;
    std::cin >> pivot;

    partitionByPivot(arr, n, pivot);
    printArray(arr, n);

    delete[] arr;
}
