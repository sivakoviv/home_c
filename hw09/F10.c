#include <stdio.h>

enum { MAX_SIZE = 2000 };


void count_char(int len, char str[]);



int main(int argc, char **argv)
{
	char str[MAX_SIZE];
	
	size_t len = 0; // size_t - для хранения размеров. только неотриц числа, адаптация под архитектуру
    int ch;

    while (len < MAX_SIZE && (ch = getchar()) != EOF && ch != '.') { //не пересекли ли границу, не закончился ли поток ввода, не наткнулись ли на точку
        if (ch >= 'a' && ch <= 'z') { //если это символ от a до z
            str[len++] = (char)ch; //сужаю тип, но там лежит буква от a до z, так что можно
        }
    }
    str[len] = '\0'; 
    
    count_char(len, str);
	
	return 0;
}

void count_char(int len, char str[])
{
	char new_str[MAX_SIZE];
	int j = 0;
	
	for(int i = 0; i < len && str[i] != '.';)
	{
		int count = 0;
		int current_char = str[i];
		
		while(str[i] == current_char && i < len)
		{
			count++;
			i++;
		}
		
		new_str[j] = (char)current_char;
		j++;
		j += sprintf(&new_str[j], "%d", count); //печать внутрь символьного массива.
	} 
	
	
	for (int i = 0; i < j; i++)
	{
		printf("%c", new_str[i]);
	}	
	
}
