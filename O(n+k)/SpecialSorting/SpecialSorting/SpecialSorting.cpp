#include <iostream>

const int SIZE = 10;

void printArray(uint32_t* arr, int SIZE)
{
	for (int i = 0; i < SIZE; ++i)
	{
		std::cout << arr[i] << '\t';
	}
	std::cout << '\n';
	std::cout << '\n';
}

void countSorting(uint32_t arr[], int SIZE)
{
	uint32_t* buffer = new uint32_t[SIZE]{0};
	
	for (int i = 0; i < SIZE; ++i)
	{
		++buffer[arr[i]];
	}

	int pos = 0;
	for (int i = 0; i < SIZE; ++i)
	{
		
		for (int j = 0; j < buffer[i]; ++j)
		{
			arr[pos++] = i;
		}
	}
}

int main()
{

	uint32_t arr[SIZE] = { 3, 2, 5, 7, 6, 9, 9, 0, 1, 4 };

	printArray(arr, SIZE);
	countSorting(arr, 10);
	printArray(arr, SIZE);

	system("Pause");
	return 0;
}