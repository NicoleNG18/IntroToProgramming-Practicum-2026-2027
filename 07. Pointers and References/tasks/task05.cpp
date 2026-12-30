#include <iostream>

const int MAX_SIZE = 1025;

void makeLower(char* str) {
    while (*str != '\0') {
        if (*str >= 'A' && *str <= 'Z') {
            *str = *str + 'a' - 'A';
        }
        str++;
    }
}

const char* skipSpaces(const char* ptr) {
    while (*ptr == ' ') {
        ptr++;
    }
    return ptr;
}

unsigned getWordLength(const char* word) {
    unsigned len = 0;
    while (*word != ' ' && *word != '\0') {
        len++;
        word++;
    }
    return len;
}

bool isSameWord(const char* w1, unsigned len1, const char* w2, unsigned len2) {
    if (len1 != len2) {
        return false;
    }
    for (unsigned i = 0; i < len1; ++i) {
        if (*(w1 + i) != *(w2 + i)) {
            return false;
        }
    }
    return true;
}

void copyWord(const char* src, unsigned len, char* dest) {
    for (unsigned i = 0; i < len; ++i) {
        *dest = *(src + i);
        dest++;
    }
    *dest = '\0';
}

void find(char* arr, char* result) {
    const char* first = skipSpaces(arr);
    const char* bestWord = nullptr;
    unsigned bestLen = 0;
    unsigned maxCnt = 0;
    while (*first != '\0') {
        unsigned currLen = getWordLength(first);
        const char* second = first;
        unsigned cnt = 0;
        while (*second != '\0') {
            unsigned checkLen = getWordLength(second);
            if (isSameWord(first, currLen, second, checkLen)) {
                cnt++;
            }
            second = skipSpaces(second + checkLen);
        }
        if (cnt > maxCnt) {
            maxCnt = cnt;
            bestWord = first;
            bestLen = currLen;
        }
        first = skipSpaces(first + currLen);
    }
    copyWord(bestWord, bestLen, result);
}

int main() {
    char str[MAX_SIZE];
    std::cin.getline(str, MAX_SIZE);
    makeLower(str);
    char result[MAX_SIZE];
    find(str, result);
    std::cout << result;
}
