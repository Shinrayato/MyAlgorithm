#include <iostream>

const int SIZE = 10;

void printArray(int32_t* arr, const int SIZE)
{
	for (size_t i = 0; i < SIZE; i++)
	{
		std::cout << arr[i] << '\t';
	}

	std::cout << '\n' << '\n';
}


int32_t leftBound(int32_t* arr, const int SIZE, int32_t searchingNumber)
{
	int32_t begin = - 1;
	int32_t end = SIZE;
	int32_t midle = (begin + end) / 2;

	while ((end - begin) > 1)
	{
		if (arr[midle] < searchingNumber)
		{
			begin = midle;
		}
		else
		{
			end = midle;
		}
	
		midle = (begin + end) / 2;
	}

	return begin;
}

int32_t binarySearch(int32_t* arr, const int SIZE, int32_t searchingNumber)
{
	int Bound = leftBound(arr, SIZE, searchingNumber);

	int32_t potentialNumberPlacement = Bound + 1;

	if (potentialNumberPlacement < SIZE && arr[potentialNumberPlacement] == searchingNumber)
	{
		return searchingNumber;
	}
	else
	{
		return -1;
	}
}


int main()
{
	int32_t arr[SIZE] = { 0, 1, 2, 4, 16, 17, 24, 32, 64, 128 };

	printArray(arr, SIZE);

	std::cout << binarySearch(arr, SIZE, 25) << std::endl;
	
	system("Pause");
	return 0;
}