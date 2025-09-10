#include <iostream>
#include <time>
using namespace std;
// Сортування масиву за допомогою вказівників
int main()
{
	//srand(time(0));

	//const int SIZE = 10;
	//int arr[SIZE];

	//// Заповнення масиву унікальними випадковими числами

	//for (size_t i = 0; i < SIZE; i++) 
	//{
	//	bool flag = true;
	//	int num = rand() % 10 + 1;
	//
	//	for (size_t j = 0; j < i; j++)
	//	{
	//		if arr[j] == num 
	//		{
	//			flag = false;
	//			break;
	//		}
	//	}

	//	if (flag) 
	//	{
	//		arr[i] = num;
	//		i++;
	//	}

	//	//print

	//	cout << "\t Bubble sorted" << endl;
	//	cout << "------------------" << endl;
	//	cout << "Before sorted array" << endl;

	//	for (size_t i = 0; i < SIZE; i++)
	//	{
	//		cout << arr[i] << "\t";
	//	}
	//	cout << endl;


	//	for (size_t i = 0; i < SIZE - 1; i++)
	//	{
	//		for (size_t j = 0; j < SIZE - i - 1; j++)
	//		{
	//			if (arr[j]) > (arr + j + 1))
	//			{
	//				int temp = arr[j];
	//				(arr + j) = *(arr + j + 1);
	//				(arr + j + 1) = temp;
	//			}
	//		}
	//	}

	//	// Сортування бульбашковим методом
	//
	//
	//}
	//
	//
	////////////////////////////////////////////////////////////////////////////////////////////////////////////////
	//// insert sort
	//cout << "\t Insert sorted" << endl;
	//cout << "------------------" << endl;
	//cout << "Before sorted array" << endl;

	//for (size_t i = 0; i < SIZE; i++)
	//{
	//	cout << arr[i] << "\t";
	//}
	//cout << endl;


	//for (size_t i = 1; i < SIZE; i++)
	//{
	//	cout << arr[i] << "\t";
	//}
	//cout << endl;

	//for (size_t i = 0; i < SIZE; i++)
	//{
	//	int key = arr[i];
	//	int j = i - 1;
	//	while (j >= 0 and key < arr[i])
	//	{
	//		arr[j ]
	//	
	//	}
	//}


	//
	
	///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
	//Multi array
	
	const int ROW = 3, COL = 4;

	int arr[ROW][COL] = {};

	int arr[][COL]
	{ 	{1, 2, 5},
		{4, 5, 6, 11},
		{7, 8, 9}
	};

	int arr2[ROW * COL] = {};

	arr[0][0] = rand() % 10 + 1;
	arr[0][1] = rand() % 10 + 1;
	arr[0][2] = rand() % 10 + 1;
	arr[0][3] = rand() % 10 + 1;

	for (size_t i = 0; i < COL; i++)
	{
		arr[0][i] = rand() % 10 + 1;
	}

	for (size_t i = 0; i < COL; i++)
	{
		arr[1][i] = rand() % 10 + 1;
	}

	for (size_t i = 0; i < COL; i++)
	{
		arr[2][i] = rand() % 10 + 1;
	}

	//fill array
	for (size_t j = 0; j < ROW; j++)
	{
		for (size_t i = 0; i < COL; i++)
		{
			cout << arr[j][i] << "\t";
		}
		cout << endl;
	}

	int arr_2[3][ROW][COL]{
		{
			{1,2,3}
			{1,2,3}
			{4,5,6}

			{1,2,3}
			{1,2,3}
			{1,2,3}




		}


}
