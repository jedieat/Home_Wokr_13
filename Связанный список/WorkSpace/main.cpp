#include <iostream>
using namespace std;


int getMax(int* arr, int n) //функция для нахождения максимального элемента массива
{
	int max = arr[0];
	for (int i = 1; i < n; i++)
		if (arr[i] > max)
			max = arr[i];
	return max;
}

void countSort(int* arr, int n)
{
	int* output = new int[n]; //выделяем память под временный массив
	int max = getMax(arr, n); //находим максимальный элемент ммассива
	int* count = new int[max + 1]; //выделяем память под массаив частот
	// заполняем нулями

	for (int i = 0; i < max + 1; i++)
		count[i] = 0;
	for (int i = 0; i < n; i++)
		count[arr[i]]++; //подсчитываем частоту повторения элементов
	for (int i = 0; i <= max; i++)
		count[i] += count[i - 1]; //вычисляем накопление частоты
	for (int i = n - 1; i >= 0; i--)
	{
		output[count[arr[i]] - 1] = arr[i]; //устанавливаем элемент на корректное место на временный массив 
		count[arr[i]]--; //уменьшаем частоту, так как уже записали элемент
	}

	for (int i = 0; i < n; i++)
		arr[i] = output[i];
	delete[] output; //удаляем ненужные массивы
	delete[] count;
}

int main()
{
	int arr[] = { 3,5,1,2,1,0,5,4 };
	int n = sizeof(arr) / sizeof(arr[0]); //вычисляем размер массива
	countSort(arr, n); //вызываем сортировку

	for (int i = 0; i < n; i++)
	{
		cout << arr[i] << " ";
	}
	cout << endl;

	return 0;
}

