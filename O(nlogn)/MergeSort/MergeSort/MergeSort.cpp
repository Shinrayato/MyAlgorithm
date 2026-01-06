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


void mergeSort(int32_t* arr, const int SIZE)
{

	if (SIZE < 2)
	{
		return;
	}
	else
	{
		int32_t midle = SIZE / 2;
		int32_t* firstPart = arr;
		int32_t* secondPart = arr + midle;
		int32_t firstSize = midle;
		int32_t secondSize = SIZE - midle;

		mergeSort(firstPart, firstSize);
		mergeSort(secondPart, secondSize);

		int32_t* sortingArrBuffer = new int32_t[SIZE];
		int32_t curIndex = 0;
		
		int32_t firstPartIndex = 0;
		int32_t secondPartIndex = 0;
		while (firstPartIndex < firstSize && secondPartIndex < secondSize)
		{
			if (firstPart[firstPartIndex] <= secondPart[secondPartIndex])
			{
				sortingArrBuffer[curIndex] = firstPart[firstPartIndex];
				++firstPartIndex;
			}
			else if (firstPart[firstPartIndex] > secondPart[secondPartIndex])
			{
				sortingArrBuffer[curIndex] = secondPart[secondPartIndex];
				++secondPartIndex;
			}
			++curIndex;
		}

		while (curIndex < SIZE)
		{
			if (firstPartIndex < firstSize)
			{
				sortingArrBuffer[curIndex] = firstPart[firstPartIndex];
				++firstPartIndex;
				++curIndex;
			}
			else
			{
				sortingArrBuffer[curIndex] = secondPart[secondPartIndex];
				++secondPartIndex;
				++curIndex;
			}
		}

		for (size_t i = 0; i < SIZE; ++i)
		{
			arr[i] = sortingArrBuffer[i];
		}

		delete[] sortingArrBuffer;
	}
}

int main()
{
	int32_t arr[SIZE] = { 9, 5, 6, 10, 2, 8, 7, 4, 0, 3 };

	std::cout << "Arr before sorting\n\n";

	printArray(arr, SIZE);

	std::cout << "Arr after sorting\n\n";
	mergeSort(arr, SIZE);
	printArray(arr, SIZE);

	system("Pause");
	return 0;
}