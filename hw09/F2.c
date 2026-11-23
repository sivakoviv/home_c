#include <stdio.h>

#define MAX_SIZE 1000

//void arr_input(int N, int arr[]);
void arr_output(int N, int arr[]);

void sort_array(int size, int a[]);
void sort_even_odd(int n, int a[]);


int main(int argc, char **argv)
{
	
	
	int N = 0;
	//scanf("%d", &N);
	int arr[MAX_SIZE];
	
	 while (N < MAX_SIZE && scanf("%d", &arr[N]) == 1) 
	{
        N++;
        int ch = getchar();
        if (ch == '\n' || ch == EOF) break;
    }
	
	//sort_array(N, arr);
	arr_output(N, arr);
	sort_even_odd(N, arr);
	//arr_output(N, arr);
	
	return 0;
}



void arr_output(int N, int arr[])
{
	for(int i = 0; i < N; i++)
	{
		printf("%d ", arr[i]);
		if(i == N - 1) putchar('\n');
	}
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

void sort_even_odd(int n, int a[])
{
	int temp[n];
	int i_temp = 0;
	for (int i = 0; i < n; i++)
	{
		if(a[i]%2 == 0)
		{ 
			temp[i_temp] = a[i];
			i_temp++;
		}
	}
	for (int i = 0; i < n; i++)
	{
		if(a[i]%2 != 0)
		{ 
			temp[i_temp] = a[i];
			i_temp++;
		}
	}
	i_temp = 0;
	for (int i = 0; i < n; i++)
	{	 
		a[i] = temp[i_temp];
		i_temp++;
		printf("%d ", a[i]);
	}
	
}

