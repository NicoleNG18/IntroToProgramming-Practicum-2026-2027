#include <iostream>

void copyArr(const int* source, int* destination, unsigned size){
    if (!source || !destination){
        return;
    }

    for (unsigned i = 0; i < size; i++){
        destination[i] = source[i];
    }
}

void resize(int*& arr, unsigned size, unsigned& capacity){
    if (!arr || capacity == 0){
        return;
    }
    capacity *= 2;

    int* temp = new int[capacity];

    copyArr(arr, temp, size);
    delete[] arr;

    arr = temp;
}

void printArr(const int* arr, unsigned size){
    if (!arr){
        return;
    }

    for (unsigned i = 0; i < size; i++){
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}

int main(){
    unsigned size = 0;
    unsigned capacity = 2;

    int* arr = new int[capacity];
    int num;

    while (std::cin >> num && num != 0){
        if (size == capacity){
            resize(arr, size, capacity);
        }
        arr[size] = num;
        size++;
    }
    printArr(arr, size);
    std::cout << "Capacity: " << capacity << std::endl;

    delete[] arr;
}
