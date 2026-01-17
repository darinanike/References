#include <iostream>

int getLength(char* str)
{
	int length = 0;
	for (int i = 0; *(str + i) != '\0'; i++)
	{
		length++;
	}
	return length;
}

void copyStr(char* input, char* result, int size)
{
	for (int i = 0; i < size; i++)
	{
		char currSym = *(input + i);

		if (currSym >= '0' && currSym <= '9')
		{
			*(result + i) = ' ';
		}
		else
		{
			*(result + i) = currSym;
		}
	}

	*(result + size) = '\0';
}

int main()
{
	char input[100];
	std::cin >> input;

	char result[100];

	int length = getLength(input);

	copyStr(input, result, length);

	std::cout << result;
}