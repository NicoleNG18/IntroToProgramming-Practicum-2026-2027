#include <iostream>

const int MAX_SIZE = 1024;

void skipSpaces(const char*& text){
    if (!text){
        return;
    }

    while (*text == ' '){
        text++;
    }
}

unsigned countWords(const char* text){
    if (!text){
        return 0;
    }
    unsigned count = 0;
    skipSpaces(text);

    while (*text != '\0'){
        count++;

        while (*text != '\0' && *text != ' '){
            text++;
        }
        skipSpaces(text);
    }
    return count;
}

unsigned getWordLength(const char* text){
    if (!text){
        return 0;
    }
    unsigned length = 0;

    while (*text != '\0' && *text != ' '){
        length++;
        text++;
    }
    return length;
}

char* copyWord(const char* text, unsigned length){
    if (!text){
        return nullptr;
    }
    char* word = new char[length + 1];
    char* temp = word;

    for (unsigned i = 0; i < length; i++){
        *temp = *text;
        temp++;
        text++;
    }
    *temp = '\0';

    return word;
}

void fillWords(const char* text, char** words, unsigned count){
    if (!text || !words){
        return;
    }
    skipSpaces(text);

    for (unsigned i = 0; i < count; i++){
        unsigned length = getWordLength(text);

        words[i] = copyWord(text, length);
        text += length;

        skipSpaces(text);
    }
}

char** split(const char* text, unsigned& count){
    count = 0;
    if (!text){
        return nullptr;
    }
    count = countWords(text);
    char** words = new char*[count];

    fillWords(text, words, count);

    return words;
}

void printWords(char** words, unsigned count){
    if (!words){
        return;
    }

    for (unsigned i = 0; i < count; i++){
        std::cout << words[i] << std::endl;
    }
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
    char text[MAX_SIZE + 1];
    unsigned count;

    std::cin.getline(text, MAX_SIZE + 1);

    char** words = split(text, count);

    std::cout << count << std::endl;
    printWords(words, count);

    deleteWords(words, count);
}
