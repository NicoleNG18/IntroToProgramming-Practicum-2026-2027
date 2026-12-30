#include <iostream>

const int MAX_LEN = 101;

int stringLength(const char* str) {
    int len = 0;
    while (str[len] != '\0') {
        ++len;
    }
    return len;
}

char* compressString(const char* str) {
    int len = stringLength(str);
    int newLen = 0;
    for (int i = 0; i < len; ++i) {
        if (i == 0 || str[i] != str[i - 1]) {
            ++newLen;
        }
    }
    char* result = new char[newLen + 1];
    int idx = 0;
    for (int i = 0; i < len; ++i) {
        if (i == 0 || str[i] != str[i - 1]) {
            result[idx++] = str[i];
        }
    }
    result[idx] = '\0';
    return result;
}

char** readAndCompressWords(int n) {
    char** words = new char*[n];
    char buffer[MAX_LEN];
    for (int i = 0; i < n; ++i) {
        std::cout<<"Enter word " << i+1 << ": ";
        std::cin >> buffer;
        words[i] = compressString(buffer);
    }
    return words;
}

void printReversed(char** words, int n) {
    std::cout<<"\nReversed words: \n";
    for (int i = n - 1; i >= 0; --i) {
        std::cout << words[i] << "\n";
    }
}

void freeWords(char** words, int n) {
    for (int i = 0; i < n; ++i) {
        delete[] words[i];
    }
    delete[] words;
}

int main() {
    int n;
    do{
    std::cout<<"Enter number of words (greater than 0): "; 
    std::cin>>n;
    }while(n<=0);
    char** words = readAndCompressWords(n);
    printReversed(words, n);
    freeWords(words, n);
}
