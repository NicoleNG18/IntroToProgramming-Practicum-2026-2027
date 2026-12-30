#include <iostream>
const int MAX_WORD_LEN = 256;

int stringLength(const char* str) {
    int len = 0;
    while (str[len] != '\0') {
        ++len;
    }
    return len;
}

char* copyString(const char* src) {
    int len = stringLength(src);
    char* dst = new char[len + 1];
    for (int i = 0; i <= len; ++i) {
        dst[i] = src[i];
    }
    return dst;
}

bool isUpperLetter(char c) {
    return c >= 'A' && c <= 'Z';
}

bool isValidWord(const char* str) {
    if (str[0] == '\0') {
        return false;
    }
    for (int i = 0; str[i] != '\0'; ++i) {
        if (!isUpperLetter(str[i])) {
            return false;
        }
    }
    return true;
}

void freeMatrix(char** matrix, int rows) {
    for (int i = 0; i < rows; ++i) {
        delete[] matrix[i];
    }
    delete[] matrix;
}

void freeWords(char** words, int count) {
    for (int i = 0; i < count; ++i) {
        delete[] words[i];
    }
    delete[] words;
}

char** readMatrix(int rows, int cols) {
    char** matrix = new char*[rows];
    for (int i = 0; i < rows; ++i) {
        matrix[i] = new char[cols];
    }
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            do {
                std::cin >> matrix[i][j];
            } while (!isUpperLetter(matrix[i][j]));
        }
    }
    return matrix;
}

char** readWords(int count) {
    char** words = new char*[count];
    char buffer[MAX_WORD_LEN];
    for (int i = 0; i < count; ++i) {
        do {
            std::cin >> buffer;
        } while (!isValidWord(buffer));
        words[i] = copyString(buffer);
    }
    return words;
}

int matchDirection(char** matrix, int rows, int cols, const char* word, int r, int c, int dr, int dc) {
    int score = 0;
    for (int k = 0; word[k] != '\0'; ++k) {
        int nr = r + k * dr;
        int nc = c + k * dc;
        if (nr < 0 || nr >= rows || nc < 0 || nc >= cols || matrix[nr][nc] != word[k]) {
            return -1;
        }
        score += nr * nc;
    }
    return score;
}

void evaluateWord(char** matrix, int rows, int cols, const char* word, int& score, bool& found) {
    const int dr[4] = {0, 1, 1, 1};
    const int dc[4] = {1, 0, 1, -1};
    score = 0;
    found = false;
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            for (int d = 0; d < 4; ++d) {
                int res = matchDirection(matrix, rows, cols, word, r, c, dr[d], dc[d]);
                if (res != -1) {
                    score = res;
                    found = true;
                    return;
                }
            }
        }
    }
}

void evaluateAllWords(char** matrix, int rows, int cols, char** words, int* scores, bool* found, int count) {
    for (int i = 0; i < count; ++i) {
        evaluateWord(matrix, rows, cols, words[i], scores[i], found[i]);
    }
}

bool shouldSwap(int leftScore, bool leftFound, int rightScore, bool rightFound) {
    if (leftFound != rightFound) {
        return !leftFound && rightFound;
    }
    return leftScore < rightScore;
}

void swapParallelItems(char** words, int* scores, bool* found, int left, int right) {
    char* tempWord = words[left];
    words[left] = words[right];
    words[right] = tempWord;
    int tempScore = scores[left];
    scores[left] = scores[right];
    scores[right] = tempScore;
    bool tempFound = found[left];
    found[left] = found[right];
    found[right] = tempFound;
}

void sortResults(char** words, int* scores, bool* found, int count) {
    for (int i = 0; i < count - 1; ++i) {
        for (int j = 0; j < count - 1 - i; ++j) {
            if (shouldSwap(scores[j], found[j], scores[j + 1], found[j + 1])) {
                swapParallelItems(words, scores, found, j, j + 1);
            }
        }
    }
}

void printResults(char** words, const int* scores, int count) {
    for (int i = 0; i < count; ++i) {
        std::cout << words[i] << " -> " << scores[i] << "\n";
    }
}

int readPositiveInt() {
    int value;
    do {
        std::cin >> value;
    } while (value <= 0);
    return value;
}

int main() {
    int rows = readPositiveInt();
    int cols = readPositiveInt();
    char** matrix = readMatrix(rows, cols);
    int wordCount = readPositiveInt();
    char** words = readWords(wordCount);
    int* scores = new int[wordCount];
    bool* found = new bool[wordCount];
    evaluateAllWords(matrix, rows, cols, words, scores, found, wordCount);
    sortResults(words, scores, found, wordCount);
    printResults(words, scores, wordCount);
    delete[] scores;
    delete[] found;
    freeWords(words, wordCount);
    freeMatrix(matrix, rows);
}
