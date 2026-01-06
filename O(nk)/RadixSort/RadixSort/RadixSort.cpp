#include <iostream>

const int SIZE = 10;

void fillArray(uint32_t* arr, const int SIZE)
{
	for (size_t i = 0; i < SIZE; i++)
	{
		arr[i] = rand();
	}
}

void printArray(uint32_t* arr, const int SIZE)
{
	for (size_t i = 0; i < SIZE; i++)
	{
		std::cout << arr[i] << '\t';
	}

	std::cout << '\n' << '\n';
}

void radixSorting(uint32_t* arr, const int SIZE)
{
	uint32_t* bucketZeroRadix = new uint32_t[SIZE];
	uint32_t* bucketOneRadix = new uint32_t[SIZE];

	uint16_t zeroIndex = 0;
	uint16_t OneIndex = 0;

	//index for cheking digits
	uint16_t currentRadix = 0;

	while(currentRadix < 32)
	{
			//now is sort
		for (size_t i = 0; i < SIZE; i++)
		{
			if (arr[i] & 1 << currentRadix)
			{
				bucketOneRadix[OneIndex++] = arr[i];
			}
			else
			{
				bucketZeroRadix[zeroIndex++] = arr[i];
			}
		}

		//fill arr after itteration 
		for (size_t i = 0; i < zeroIndex; i++)
		{
			arr[i] = bucketZeroRadix[i];
		}

		for (size_t i = 0; i < OneIndex; i++)
		{
			arr[i + zeroIndex] = bucketOneRadix[i];
		}

		zeroIndex = 0;
		OneIndex = 0;
		++currentRadix;
	}
	

	delete[]bucketZeroRadix;
	delete[]bucketOneRadix;
}
int main()
{   
	uint32_t* arr = new uint32_t[10];

	fillArray(arr, SIZE);

	std::cout << "Array before radixSorting:\n";

	printArray(arr, SIZE);
	
	radixSorting(arr, SIZE);

	std::cout << "Array after radixSorting:\n";

	printArray(arr, SIZE);

	delete[]arr;
	system("Pause");
	return 0;
}