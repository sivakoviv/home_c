#include <stdio.h>

enum { MAX_SIZE = 1000 }; //!создает настоящую целочисленную константу на уровне самого компилятора

void sort_array(int size, int a[]);
int find_missing_number(int size, int arr[]);

int main(int argc, char **argv)
{
	int arr[MAX_SIZE];
	int size = 0;
	
	char ch = 0;
	
	while (size < MAX_SIZE && scanf("%d%c", &arr[size], &ch) >= 1 )// вводим массив до Enter и подсчитываем его размер.
	{ 
		size++;
		if(ch == '\n') break;
	}
	
	printf("%d", find_missing_number(size, arr));
	
	return 0;
}
void sort_array(int size, int a[])
{

	int temp;
	for(int i = 0; i < size; i++)
		for(int j = size - 1; j > i; j--)
			if(a[j-1] > a[j])
			{
				temp = a[j-1];
				a[j-1] = a[j];
				a[j] = temp;
			}
}

int find_missing_number(int size, int arr[])
{
	sort_array(size, arr);
	
	for(int i = 1; i < size; i++)
	{
		if(arr[i]+1 != arr[i + 1]) return arr[i]+1;
	}
	return 0;
}





