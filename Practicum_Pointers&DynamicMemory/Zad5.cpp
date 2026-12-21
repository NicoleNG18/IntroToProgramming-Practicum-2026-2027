#include <iostream>

const int MAX_SIZE = 1024;

unsigned getLen(const char* str){
    if (!str){
        return 0;
    }
    unsigned length = 0;

    while (*str != '\0'){
        length++;
        str++;
    }
    return length;
}

void copyStr(const char* source, char* destination){
    if (!source || !destination){
        return;
    }

    while (*source != '\0'){
        *destination = *source;
        destination++;
        source++;
    }
    *destination = '\0';
}

char* createWord(const char* str){
    if (!str){
        return nullptr;
    }
    unsigned length = getLen(str);
    char* word = new char[length + 1];

    copyStr(str, word);

    return word;
}

void readWords(char** words, unsigned count){
    if (!words){
        return;
    }
    char str[MAX_SIZE + 1];

    for (unsigned i = 0; i < count; i++){
        std::cin >> str;

        words[i] = createWord(str);
    }
}

bool isLess(const char* str1, const char* str2){
    if (!str1 || !str2){
        return false;
    }

    while (*str1 != '\0' && *str2 != '\0'
           && *str1 == *str2){
        str1++;
        str2++;
    }
    return *str1 < *str2;
}

void sortWords(char** words, unsigned count){
    if (!words || count < 2){
        return;
    }

    for (unsigned i = 0; i < count - 1; i++){
        unsigned min = i;

        for (unsigned j = i + 1; j < count; j++){
            if (isLess(words[j], words[min])){
                min = j;
            }
        }

        if (min != i){
            char* temp = words[i];
            words[i] = words[min];
            words[min] = temp;
        }
    }
}

void printWords(char** words, unsigned count){
    if (!words){
        return;
    }

    for (unsigned i = 0; i < count; i++){
        std::cout << words[i] << " ";
    }
    std::cout << std::endl;
}

void deleteWords(char** words, unsigned count){
    if (!words){
        return;
    }

    for (unsigned i = 0; i < count; i++){
        delete[] words[i];
    }
    delete[] words;
}

int main(){
    unsigned count;
    std::cin >> count;

    if (count == 0){
        return 0;
    }
    char** words = new char*[count];

    readWords(words, count);
    sortWords(words, count);

    printWords(words, count);

    deleteWords(words, count);
}
