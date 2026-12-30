#include <iostream>

const unsigned MAX_SIZE = 1025;

bool isUpper(char c) {
    return c >= 'A' && c <= 'Z';
}

bool isLower(char c) {
    return c >= 'a' && c <= 'z';
}

bool isLetter(char c) {
    return isUpper(c) || isLower(c);
}

int getShift(char keyChar) {
    return keyChar - 'a';
}

char shiftChar(char c, int shift) {
    if (isUpper(c)) {
        return 'A' + (c - 'A' + shift + 26) % 26;
    }
    if (isLower(c)) {
        return 'a' + (c - 'a' + shift + 26) % 26;
    }
    return c;
}

void advanceKey(const char*& keyPtr, const char* keyStart) {
    keyPtr++;
    if (*keyPtr == '\0') {
        keyPtr = keyStart;
    }
}

void processText(char* text, const char* key, int direction) {
    if (*key == '\0') {
        return;
    }

    const char* keyPtr = key;

    while (*text != '\0') {
        if (isLetter(*text)) {
            int shift = getShift(*keyPtr) * direction;
            *text = shiftChar(*text, shift);
            advanceKey(keyPtr, key);
        }
        text++;
    }
}

void encrypt(char* text, const char* key) {
    processText(text, key, 1);
}

void decrypt(char* text, const char* key) {
    processText(text, key, -1);
}

int main() {
    char text[MAX_SIZE];
    char key[MAX_SIZE];

    std::cin.getline(text, MAX_SIZE);
    std::cin.getline(key, MAX_SIZE);

    encrypt(text, key);
    std::cout << text << std::endl;

    decrypt(text, key);
    std::cout << text << std::endl;

    return 0;
}
