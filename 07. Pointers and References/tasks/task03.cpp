#include <iostream>

const unsigned MAX_SIZE = 1024;

int getSize(char*  arr){
    unsigned cnt = 0; 
    while (*arr!='\0'){
        cnt++;
        arr++;
    }
    return cnt;
}
bool isSub(char* first, char* second) {
    unsigned n = getSize(second);
    if (n == 0) return true;

    while (*first != '\0') {
        bool check = true;
        for (unsigned i = 0; i < n; ++i) {
            if (*first !='\0' || *(i + first) != *(i + second)) {
                check = false;
                break;
            }
        }
        if (check) {
            return true;
        }
        first++;
    }
    return false;
}


int main() {
    char str[MAX_SIZE];
    std::cin.getline(str, MAX_SIZE);
    char str2[MAX_SIZE];
    std::cin.getline(str2, MAX_SIZE);
    std::cout << std::boolalpha << isSub(str, str2);
}
