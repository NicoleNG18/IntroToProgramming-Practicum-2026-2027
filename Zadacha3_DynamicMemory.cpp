// Zadacha3_DynamicMemory.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

const size_t MAX_ARRAY_SIZE = 1028;

unsigned myStrLen(const char* str)
{
	if (!str)
	{
		return 0;
	}

	unsigned length = 0;
	while (*str)
	{
		length++;
		str++;
	}

	return length;
}

bool isDigit(char c)
{
	return c >= '0' && c <= '9';
}

char* withoutNumbers(const char* text)
{
	if (!text)
	{
		return nullptr;
	}

	unsigned size = myStrLen(text);
	char* result = new char[size + 1];
	char* write = result;

	while (*text)
	{
		if (!isDigit(*text))
		{
			*write = *text;
			write++;
		}
		text++;
	}

	*write = '\0';
	return result;
}

int main()
{
	char text[MAX_ARRAY_SIZE + 1];
	std::cin.getline(text, MAX_ARRAY_SIZE + 1);

	char* result = withoutNumbers(text);
	std::cout << result;

	delete[] result;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
