#include <iostream>

 const size_t MAX_LEN = 1024;

size_t getLength(const char* str) {
    if (!str) return 0;

    size_t len = 0;
    while (str[len] != '\0') {
        len++;
    }
    return len;
}

char* replaceChar(const char* str, char target, char replacement) {
    if (!str) return nullptr;

    size_t len = getLength(str);
    char* result = new char[len + 1];

    for (size_t i = 0; i < len; i++) {
        result[i] = (str[i] == target) ? replacement : str[i];
    }
    result[len] = '\0';

    return result;
}

int main() {
    char buffer[MAX_LEN];

    std::cin >> buffer;

    char target = '\0';
    char replacement = '\0';
    std::cin >> target >> replacement;

    char* replaced = replaceChar(buffer, target, replacement);
    std::cout << replaced << std::endl;

    delete[] replaced;
}
