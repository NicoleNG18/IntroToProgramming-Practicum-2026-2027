#include <iostream>

const unsigned MAX_SIZE = 1025;

int getSize(const char* arr) {
    unsigned cnt = 0; 
    while (*arr != '\0') {
        cnt++;
        arr++;
    }
    return cnt;
}

void getCompr(const char* arr, const unsigned size, char* arr2) {
    const char* startSrc = arr; 
    char* startDest = arr2;

    while (*arr != '\0') {
        char current = *arr;
        unsigned cnt = 0;
        while (*arr == current) {
            cnt++;
            arr++;
        }
        *arr2 = current;
        arr2++;
        if (cnt > 1) {
            if (cnt >= 1000) {
                *arr2 = (cnt / 1000) + '0';
                arr2++;
            }
            if (cnt >= 100) {
                *arr2 = ((cnt / 100) % 10) + '0';
                arr2++;
            }
            if (cnt >= 10) {
                *arr2 = ((cnt / 10) % 10) + '0';
                arr2++;
            }
            *arr2 = (cnt % 10) + '0';
            arr2++;
        }
    }
    *arr2 = '\0';
    if (getSize(startDest) >= size) {
        while (*startSrc != '\0') {
            *startDest = *startSrc;
            startSrc++;
            startDest++;
        }
        *startDest = '\0';
    }
}

int main() {
    char str[MAX_SIZE];
    std::cin.getline(str, MAX_SIZE);
    unsigned size = getSize(str);
    char arr2[MAX_SIZE];
    getCompr(str, size, arr2);
    std::cout << arr2 << std::endl;
    return 0;
}
