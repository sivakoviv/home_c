#include <stdio.h>

int compression(int a[], int b[], int N);

int main(int argc, char **argv)
{
	int a[] = {1,1,1,0,0,0,0,0,0,0};
	int N = sizeof(a)/sizeof(a[0]);
	int b[N];
	
	printf("\n%d ", compression(a, b, N));
	
	return 0;
}

int compression(int a[], int b[], int N)
{
	int b_size = 0;
	int count_one = 0;
	int count_zero = 0;
	
	int i = 0;
	if(a[0] == 1)
	{
		b[0] = 0;
		b_size++;
	}
	
	while(i < N)
	{
		if(a[i] == 0)
		{
			count_zero = 0;
			while(i < N && a[i] == 0)
			{
				count_zero++;
				i++;
			}
			b[b_size] = count_zero;
			b_size++;
		}
		
		if(a[i] == 1)
		{
			count_one=0;
			while(i < N && a[i] == 1)
			{
				count_one++;
				i++;
			}
			b[b_size] = count_one;
			b_size++;
		}
		
	}
	
	//for(int i = 0; i < b_size; i++) printf("%d ", b[i]);
	
	return b_size;
}


