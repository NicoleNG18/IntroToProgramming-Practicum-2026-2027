// Task 7.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

//TASK 1:
bool isLetter(char x) {
    return (x >= 'a' && x <= 'z') || (x >= 'A' && x <= 'Z');
}

char toLowerChar(char x) {
    if (x >= 'A' && x <= 'Z') {
        return x + 32;
    }
    return x;
}

bool isPalyndrom(const char* phrase) {
    if (phrase == NULL) {
        return false;
    }

    const char* left = phrase;
    const char* right = phrase;

    while (*right != '\0') {
        right++;
    }

    if (right == left) {
        return true;
    }
    right--;

    while (left < right) {
        while (left < right && !isLetter(*left)) {
            left++;
        }
        while (left < right && !isLetter(*right)) {
            right--;
        }

        if (toLowerChar(*left) != toLowerChar(*right)) {
            return false;
        }

        left++;
        right--;
    }

    return true;
}

//TASK 2:
int* findMin(int* arr, unsigned size) {
    int* result = arr;

    for (unsigned i = 1; i < size; i++) {
        if (arr[i] < *result) {
            result = &arr[i];
        }
    }

    return result;
}

int* findMax(int* arr, unsigned size) {
    int* result = arr;

    for (unsigned i = 1; i < size; i++) {
        if (arr[i] > *result) {
            result = &arr[i];
        }
    }

    return result;
}

void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void printArray(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
}

//TASK 3:
bool isSubstring(const char* text, const char* pattern) {
    if (text == NULL || pattern == NULL) {
        return false;
    }

    if (*pattern == '\0') {
        return true;
    }

    for (const char* start = text; *start != '\0'; start++) {
        const char* s = start;
        const char* p = pattern;

        while (*s != '\0' && *p != '\0' && *s == *p) {
            s++;
            p++;
        }

        if (*p == '\0') {
            return true;
        }
    }

    return false;
}

//TASK 4:
unsigned length(const char* str) {
    unsigned len = 0;
    while (*str != '\0') {
        len++;
        str++;
    }
    return len;
}

unsigned digitCount(unsigned n) {
    unsigned count = 0;
    while (n > 0) {
        count++;
        n /= 10;
    }
    return count;
}

void writeNumber(char*& out, unsigned n) {
    unsigned digits = digitCount(n);

    for (unsigned i = digits; i > 0; i--) {
        out[i - 1] = '0' + n % 10;
        n /= 10;
    }

    out += digits;
}

unsigned compressedLength(const char* str) {
    unsigned total = 0;

    while (*str != '\0') {
        char current = *str;
        unsigned run = 0;

        while (*str == current) {
            run++;
            str++;
        }

        total++;
        if (run > 1) {
            total += digitCount(run);
        }
    }

    return total;
}

void compress(const char* str, char* result) {
    if (str == NULL || result == NULL) {
        return;
    }

    if (compressedLength(str) >= length(str)) {
        while (*str != '\0') {
            *result = *str;
            result++;
            str++;
        }
        *result = '\0';
        return;
    }

    while (*str != '\0') {
        char current = *str;
        unsigned run = 0;

        while (*str == current) {
            run++;
            str++;
        }

        *result = current;
        result++;

        if (run > 1) {
            writeNumber(result, run);
        }
    }

    *result = '\0';
}

//TASK 5:
bool isWordEnd(char c) {
    if (c == ' ' || c == '\0') {
        return true;
    }

    return false;
}

bool areTwoWordsTheSame(const char *a, const char *b) {
    while ((!isWordEnd(*a) && !isWordEnd(*b))
            && (toLowerChar(*a) == toLowerChar(*b))) {
        a++;
        b++;
    }

    if (isWordEnd(*a) && isWordEnd(*b)) {
        return true;
    }

    return false;
}

int wordCount(const char* text, const char *word) {
    int count = 0;
    const char* p = text;

    while (*p != '\0') {
        while (*p == ' ') {
            p++;
        }

        if (*p == '\0') {
            break;
        }

        if (areTwoWordsTheSame(p, word)) {
            count++;
        }

        while (!isWordEnd(*p)) {
            p++;
        }
    }

    return count;
}

void mostFrequentWord(const char* text, char* result) {
    if (text == NULL || result == NULL) {
        return;
    }

    const char* p = text;
    const char* best = NULL;
    int bestCount = 0;

    while (*p != '\0') {
        while (*p == ' ') {
            p++;
        }

        if (*p == '\0') {
            break;
        }

        int count = wordCount(text, p);

        if (count > bestCount) {
            bestCount = count;
            best = p;
        }

        while (!isWordEnd(*p)) {
            p++;
        }
    }

    if (best != NULL) {
        while (!isWordEnd(*best)) {
            *result = toLowerChar(*best);
            result++;
            best++;
        }
    }

    *result = '\0';
}

//TASK 6:
const char* myStrstr(const char* text, const char* pattern) {
    if (text == NULL || pattern == NULL) {
        return nullptr;
    }

    if (*pattern == '\0') {
        return text;
    }

    for (const char* start = text; *start != '\0'; start++) {
        const char* t = start;
        const char* p = pattern;

        while (*t != '\0' && *p != '\0' && *t == *p) {
            t++;
            p++;
        }

        if (*p == '\0') {
            return start;
        }
    }

    return nullptr;
}

void replaceAll(const char* text, const char* pattern, const char* replacement, char* result) {
    if (text == NULL || pattern == NULL || replacement == NULL || result == NULL) {
        return;
    }

    if (*pattern == '\0') {
        while (*text != '\0') {
            *result = *text;
            result++;
            text++;
        }
        *result = '\0';
        return;
    }

    const char* current = text;

    while (true) {
        const char* r = replacement;
        const char* found = myStrstr(current, pattern);

        if (found == nullptr) {
            while (*current != '\0') {
                *result = *current;
                result++;
                current++;
            }
            *result = '\0';
            return;
        }

        while (current != found) {
            *result = *current;
            result++;
            current++;
        }

        while (*r != '\0') {
            *result = *r;
            result++;
            r++;
        }

        current = found + length(pattern);
    }
}

//TASK 7:
char movingLetter(char letter, int movement) {
    char base = 'A';

    if (letter >= 'a' && letter <= 'z') {
        base = 'a';
    }

    int position = letter - base;
    int newPosition = (position + movement) % 26;

    return base + newPosition;
}

void encrypt(char* text, const char* key) {
    if (text == NULL || key == NULL) {
        return;
    }

    if (*key == '\0') {
        return;
    }

    const char* k = key;
    char* t = text;

    while (*t != '\0') {
        if (isLetter(*t)) {
            *t = movingLetter(*t, *k - 'a');
            k++;

            if (*k == '\0') {
                k = key;
            }
        }

        t++;
    }
}

void decrypt(char* text, const char* key) {
    if (text == NULL || key == NULL) {
        return;
    }

    if (*key == '\0') {
        return;
    }

    const char* k = key;
    char* t = text;

    while (*t != '\0') {
        if (isLetter(*t)) {
            *t = movingLetter(*t, 26 - (*k - 'a'));
            k++;

            if (*k == '\0') {
                k = key;
            }
        }

        t++;
    }
}

int main()
{
    //TASK 1:
    //char phrase[] = "";
    //std::cout << std::boolalpha << isPalyndrom(phrase);


    //TASK 2:
    //const int size = 5;
    //int arr[size] = { 3, 9, 1, 7, 4 };
    //int* pMin = findMin(arr, size);
    //int* pMax = findMax(arr, size);

    //swap(pMin, pMax);
    //printArray(arr, size);


    //TASK 3
    //char text[1001] = "introduction to programming";
    //char pattern[1001] = "gram";

    //std::cout << std::boolalpha << isSubstring(text, pattern) << std::endl;


    //TASK 4:
    //char input[1001];
    //char output[1001];

    //std::cin >> input;

    //compress(input, output);
    //std::cout << output << std::endl;


    //TASK 5:
    //char input[1001];
    //char output[1001];

    //std::cin.getline(input, 1001);

    //mostFrequentWord(input, output);

    //std::cout << output << "\n";


    //TASK 6:
    //char text[1001];
    //char pattern[1001];
    //char replacement[1001];
    //char result[2001];

    //std::cin.getline(text, 1001);
    //
    //std::cin.getline(pattern, 1001);
    //
    //std::cin.getline(replacement, 1001);
    //
    //replaceAll(text, pattern, replacement, result);

    //std::cout << result;


    //TASK 7:
    char text[1001];
    char key[1001];

    std::cin.getline(text, 1001);
    std::cin.getline(key, 1001);

    encrypt(text, key);
    std::cout << text << '\n';

    decrypt(text, key);
    std::cout << text << '\n';

}
