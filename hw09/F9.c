#include <stdio.h>

enum { MAX_SIZE = 1000 }; //!создает настоящую целочисленную константу на уровне самого компилятора

void swap_negmax_last(int size, int a[]);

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
	
	swap_negmax_last(size, arr);
	
	return 0;
}

void swap_negmax_last(int size, int a[])
{
	if(size <= 0) return;
	
	int i = 0;
	
	while(a[i] >= 0 && i < size)//первое отрицательное число
	{
		i++;
	} 
	
	 if (i < size) // если до size дошло, значит нет отриц чисел
    {
        int negmax = a[i];
        int index_negmax = i;
        i++; // переходим к следующему элементу после первого отрицательного
        
      
        while (i < size)   // наибольшее отрицательное среди оставшихся
        {
            if (a[i] < 0 && a[i] > negmax)
            {
                negmax = a[i];
                index_negmax = i;
            }
            i++;
        }
        
       
        int index_last = size - 1; // меняем местами
        int temp = a[index_last];
        a[index_last] = a[index_negmax];
        a[index_negmax] = temp;
    }
	 
	 //for(int i = 0; i < size; i++)
	 //{
	 //	 printf("%d ", a[i]);
	 //}
	 
}




