#include <iostream>

void operationPlus(int& ref, int increment)
{
	ref += increment;
}

int main()
{
	int a;
	int b;

	std::cin >> a >> b;
	operationPlus(a, b);

	std::cout << a;
}