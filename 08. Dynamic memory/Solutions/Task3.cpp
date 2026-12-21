#include <iostream>

const size_t MAX_LEN = 1024;

bool isDigit(char ch) {
    return ch >= '0' && ch <= '9';
}

size_t countNonDigits(const char* str) {
    if (!str) return 0;

    size_t count = 0;
    for (size_t i = 0; str[i] != '\0'; i++) {
        if (!isDigit(str[i])) {
            count++;
        }
    }
    return count;
}

char* removeDigits(const char* str) {
    if (!str) return nullptr;

    size_t len = countNonDigits(str);
    char* result = new char[len + 1];
    size_t idx = 0;

    for (size_t i = 0; str[i] != '\0'; i++) {
        if (!isDigit(str[i])) {
            result[idx++] = str[i];
        }
    }
    result[idx] = '\0';

    return result;
}

int main() {
    char buffer[MAX_LEN];

    std::cin.getline(buffer, MAX_LEN);

    char* cleaned = removeDigits(buffer);
    std::cout << cleaned << std::endl;

    delete[] cleaned;
}
