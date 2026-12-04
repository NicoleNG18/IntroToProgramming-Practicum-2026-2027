

#include <iostream>


//zad 1
//const size_t MAX_SIZE = 256;
//
//bool isLetter(char ch)
//{
//    return (ch >= 'a' && ch <= 'z') ||
//        (ch >= 'A' && ch <= 'Z');
//}
//
//char toLower(char ch)
//{
//    if (ch >= 'A' && ch <= 'Z')
//    {
//        return ch + ('a' - 'A');
//    }
//
//    return ch;
//}
//
//bool isPalindrome(const char str[])
//{
//    const char* left = str;
//    const char* right = str;
//
//    while (*right != '\0')
//    {
//        right++;
//    }
//
//    if (right == str)
//    {
//        return true;
//    }
//
//    right--;
//
//    while (left < right)
//    {
//        if (!isLetter(*left))
//        {
//            left++;
//        }
//        else if (!isLetter(*right))
//        {
//            right--;
//        }
//        else
//        {
//            if (toLower(*left) != toLower(*right))
//            {
//                return false;
//            }
//
//            left++;
//            right--;
//        }
//    }
//
//    return true;
//}
//
//int main()
//{
//    char str[MAX_SIZE];
//
//    std::cin.getline(str, MAX_SIZE);
//
//    std::cout << std::boolalpha << isPalindrome(str);
//
//    return 0;
//}

//zad 2
//const unsigned MAX_ARRAY_SIZE = 128;
//
//int* findMin(int* arr, unsigned size)
//{
//    int* min = arr;
//
//    for (unsigned i = 1; i < size; i++)
//    {
//        if (arr[i] < *min)
//        {
//            min = &arr[i];
//        }
//    }
//
//    return min;
//}
//
//int* findMax(int* arr, unsigned size)
//{
//    int* max = arr;
//
//    for (unsigned i = 1; i < size; i++)
//    {
//        if (arr[i] > *max)
//        {
//            max = &arr[i];
//        }
//    }
//
//    return max;
//}
//
//int main()
//{
//    unsigned n;
//    std::cin >> n;
//
//    int arr[MAX_ARRAY_SIZE];
//
//    for (unsigned i = 0; i < n; i++)
//    {
//        std::cin >> arr[i];
//    }
//
//    int* min = findMin(arr, n);
//    int* max = findMax(arr, n);
//
//    int temp = *min;
//    *min = *max;
//    *max = temp;
//
//    for (unsigned i = 0; i < n; i++)
//    {
//        std::cout << arr[i] << " ";
//    }
//
//    return 0;
//}

//zad 3
//const size_t MAX_SIZE = 256;
//
//bool contains(const char* text, const char* word)
//{
//    if (*word == '\0')
//    {
//        return true;
//    }
//
//    while (*text != '\0')
//    {
//        const char* p1 = text;
//        const char* p2 = word;
//
//        while (*p1 != '\0' && *p2 != '\0' && *p1 == *p2)
//        {
//            p1++;
//            p2++;
//        }
//
//        if (*p2 == '\0')
//        {
//            return true;
//        }
//
//        text++;
//    }
//
//    return false;
//}
//
//int main()
//{
//    char text[MAX_SIZE];
//    char word[MAX_SIZE];
//
//    std::cin.getline(text, MAX_SIZE);
//    std::cin.getline(word, MAX_SIZE);
//
//    std::cout << std::boolalpha << contains(text, word);
//
//    return 0;
//}

//zad 4
//const size_t MAX_SIZE = 256;
//
//void copyString(const char* source, char* result)
//{
//    while (*source != '\0')
//    {
//        *result = *source;
//        source++;
//        result++;
//    }
//
//    *result = '\0';
//}
//
//void compressString(const char* str, char* result)
//{
//    const char* start = str;
//    char* res = result;
//
//    while (*str != '\0')
//    {
//        char current = *str;
//        int count = 0;
//
//        while (*str == current)
//        {
//            count++;
//            str++;
//        }
//
//        *res = current;
//        res++;
//
//        if (count > 1)
//        {
//            int reversed = 0;
//            int temp = count;
//
//            while (temp > 0)
//            {
//                reversed = reversed * 10 + temp % 10;
//                temp /= 10;
//            }
//
//            temp = count;
//
//            int divisor = 1;
//
//            while (temp >= 10)
//            {
//                divisor *= 10;
//                temp /= 10;
//            }
//
//            while (divisor > 0)
//            {
//                *res = '0' + (count / divisor) % 10;
//                res++;
//                divisor /= 10;
//            }
//        }
//    }
//
//    *res = '\0';
//
//    if (res - result >= str - start)
//    {
//        copyString(start, result);
//    }
//}
//
//int main()
//{
//    char str[MAX_SIZE];
//    char result[MAX_SIZE];
//
//    std::cin >> str;
//
//    compressString(str, result);
//
//    std::cout << result;
//
//    return 0;
//}

//zad 5
//const size_t MAX_SIZE = 256;
//
//char toLower(char ch)
//{
//    if (ch >= 'A' && ch <= 'Z')
//    {
//        return ch + ('a' - 'A');
//    }
//
//    return ch;
//}
//
//bool sameWord(const char* first, const char* second)
//{
//    while (*first != ' ' && *first != '\0' &&
//        *second != ' ' && *second != '\0')
//    {
//        if (toLower(*first) != toLower(*second))
//        {
//            return false;
//        }
//
//        first++;
//        second++;
//    }
//
//    return (*first == ' ' || *first == '\0') &&
//        (*second == ' ' || *second == '\0');
//}
//
//void mostFrequentWord(const char* text, char* result)
//{
//    int maxCount = 0;
//    const char* bestWord = text;
//
//    const char* current = text;
//
//    while (*current != '\0')
//    {
//        if (*current == ' ')
//        {
//            current++;
//            continue;
//        }
//
//        int count = 0;
//        const char* other = text;
//
//        while (*other != '\0')
//        {
//            if (*other == ' ')
//            {
//                other++;
//                continue;
//            }
//
//            if (sameWord(current, other))
//            {
//                count++;
//            }
//
//            while (*other != ' ' && *other != '\0')
//            {
//                other++;
//            }
//        }
//
//        if (count > maxCount)
//        {
//            maxCount = count;
//            bestWord = current;
//        }
//
//        while (*current != ' ' && *current != '\0')
//        {
//            current++;
//        }
//    }
//
//    int i = 0;
//
//    while (*bestWord != ' ' && *bestWord != '\0')
//    {
//        result[i] = toLower(*bestWord);
//        bestWord++;
//        i++;
//    }
//
//    result[i] = '\0';
//}
//
//int main()
//{
//    char text[MAX_SIZE];
//    char result[MAX_SIZE];
//
//    std::cin.getline(text, MAX_SIZE);
//
//    mostFrequentWord(text, result);
//
//    std::cout << result;
//
//    return 0;
//}

//zad 6
//const size_t MAX_SIZE = 256;
//const size_t MAX_RESULT_SIZE = MAX_SIZE * MAX_SIZE;
//
//const char* myStrstr(const char* text, const char* pattern)
//{
//    if (*pattern == '\0')
//    {
//        return text;
//    }
//
//    while (*text != '\0')
//    {
//        const char* p1 = text;
//        const char* p2 = pattern;
//
//        while (*p1 != '\0' && *p2 != '\0' && *p1 == *p2)
//        {
//            p1++;
//            p2++;
//        }
//
//        if (*p2 == '\0')
//        {
//            return text;
//        }
//
//        text++;
//    }
//
//    return nullptr;
//}
//
//void replaceAll(const char* text, const char* pattern, const char* replacement, char* result)
//{
//    if (*pattern == '\0')
//    {
//        while (*text != '\0')
//        {
//            *result++ = *text++;
//        }
//
//        *result = '\0';
//        return;
//    }
//
//    while (*text != '\0')
//    {
//        const char* found = myStrstr(text, pattern);
//
//        if (found == nullptr)
//        {
//            while (*text != '\0')
//            {
//                *result++ = *text++;
//            }
//
//            break;
//        }
//
//        while (text < found)
//        {
//            *result++ = *text++;
//        }
//
//        const char* p = replacement;
//
//        while (*p != '\0')
//        {
//            *result++ = *p++;
//        }
//
//        const char* q = pattern;
//
//        while (*q != '\0')
//        {
//            text++;
//            q++;
//        }
//    }
//
//    *result = '\0';
//}
//
//
//int main()
//{
//    char text[MAX_SIZE];
//    char pattern[MAX_SIZE];
//    char replacement[MAX_SIZE];
//    char result[MAX_RESULT_SIZE];
//
//    std::cin.getline(text, MAX_SIZE);
//    std::cin.getline(pattern, MAX_SIZE);
//    std::cin.getline(replacement, MAX_SIZE);
//
//    replaceAll(text, pattern, replacement, result);
//
//    std::cout << result;
//
//    return 0;
//}

//zad 7 ne znam kak da q resha... :(





