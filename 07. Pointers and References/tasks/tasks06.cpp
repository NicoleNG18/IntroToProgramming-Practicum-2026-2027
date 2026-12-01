#include <iostream>

const unsigned MAX_SIZE = 1025;

unsigned getSize(const char* str) {
    unsigned len = 0;
    while (*str != '\0') {
        len++;
        str++;
    }
    return len;
}

bool startsWith(const char* text, const char* pattern) {
    while (*pattern != '\0') {
        if (*text == '\0' || *text != *pattern) {
            return false;
        }
        text++;
        pattern++;
    }
    return true;
}

const char* myStrstr(const char* text, const char* pattern) {
    if (*pattern == '\0') {
        return text;
    }
    while (*text != '\0') {
        if (startsWith(text, pattern)) {
            return text;
        }
        text++;
    }
    return nullptr;
}

void copyString(const char* src, char*& dest) {
    while (*src != '\0') {
        *dest = *src;
        src++;
        dest++;
    }
}

void replaceAll(const char* text, const char* pattern, const char* replacement, char* result) {
    unsigned patternLen = getSize(pattern);
    if (patternLen == 0) {
        copyString(text, result);
        *result = '\0';
        return;
    }
    while (*text != '\0') {
        const char* match = myStrstr(text, pattern);
        if (match == nullptr) {
            copyString(text, result);
            break;
        }
        while (text < match) {
            *result = *text;
            text++;
            result++;
        }
        copyString(replacement, result);
        text += patternLen;
    }
    *result = '\0';
}

int main() {
    char text[MAX_SIZE];
    char pattern[MAX_SIZE];
    char replacement[MAX_SIZE];
    std::cin.getline(text, MAX_SIZE);
    std::cin.getline(pattern, MAX_SIZE);
    std::cin.getline(replacement, MAX_SIZE);
    char result[MAX_SIZE * 2];
    replaceAll(text, pattern, replacement, result);
    std::cout << result << std::endl;
}
