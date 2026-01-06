#include <iostream>
#include <vector>

 const int SIZE = 10;

 void printArray(std::vector<uint32_t> arr, int SIZE)
 {
	 for (int i = 0; i < SIZE; ++i)
	 {
		 std::cout << arr[i] << '\t';
	 }
	 std::cout << '\n';
	 std::cout << '\n';
 }

 void bubbleSort(uint32_t arr[], int SIZE)
 {
	 bool sorted = false;

	 while (not sorted)
	 {
		 sorted = true;
		 for (int i = 1; i < SIZE; ++i)
		 {
			 if (arr[i - 1] > arr[i])
			 {
				 uint32_t temp = arr[i - 1];
				 arr[i - 1] = arr[i];
				 arr[i] = temp;
				 sorted = false;
			 }
		 }
	 }
 }

 void choiceSort(std::vector<uint32_t>& arr, int SIZE)
 {
	 int current = 0;

	 while(current < (SIZE - 1))
	 {
		 for (int i = current+1; i < SIZE; ++i)
		 {
			 if (arr[current] > arr[i])
			 {
				 uint32_t temp = arr[current];
				 arr[current] = arr[i];
				 arr[i] = temp;
			 }
		 }

		 ++current;
	 }
 }

 void insertSort(std::vector<uint32_t> &arr, int SIZE)
 {
	 for (int newNumIndex = 1; newNumIndex < SIZE; ++newNumIndex)
	 {
		 if (arr[newNumIndex] < arr[newNumIndex - 1])
		 {
			 int ñurrentIndex = newNumIndex;
			 int lesserThenCurrentIndex = ñurrentIndex - 1;
			 while (ñurrentIndex > 0 && arr[ñurrentIndex] < arr[lesserThenCurrentIndex])
			 {		
				 uint32_t temp = arr[lesserThenCurrentIndex];
				 arr[lesserThenCurrentIndex] = arr[ñurrentIndex];
				 arr[ñurrentIndex] = temp;
				 --ñurrentIndex;
				 --lesserThenCurrentIndex;
			 }
		 }
	 }
 }

int main()
{
	std::vector<uint32_t> arr = { 5, 3, 7, 6, 9, 2, 6, 9, 1, 0 };

	printArray(arr, SIZE);
	choiceSort(arr, SIZE);
	printArray(arr, SIZE);

	system("Pause");
	return 0;
}