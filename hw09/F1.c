#include <stdio.h>

void arr_input(int N, int arr[]);
void arr_output(int arr[], int N);

void sort_array(int size, int a[]);


int main(int argc, char **argv)
{
	
	
	int N;
	scanf("%d", &N);
	int arr[N];
	for(int i = 0; i < N; i++) scanf("%d", &arr[i]);
	
	
	sort_array(N, arr);
	
	return 0;
}



void arr_output(int arr[], int N)
{
	for(int i = 0; i < N; i++) printf("%d ", arr[i]);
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
			
	//for(int i = 0; i < size; i++) printf("%d ", a[i]);
	
}


