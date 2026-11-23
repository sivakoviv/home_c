#include <stdio.h>

#define MAX_SIZE 1000


void print_digit(char s[]);



int main(int argc, char **argv)
{
	char s[MAX_SIZE];
	while (scanf("%s", s) == 1) print_digit(s);
	
	return 0;
}

void print_digit(char s[])
{	

	int column[10] = {0};//массив с количеством каждой цифры
	for(int i = 0; s[i] != '\0'; i ++)
	{
		if(s[i]>= '0' && s[i] <= '9')
		column[s[i] - '0']++; //перевод символ в число и добавление +1 к счетчику
	} 
	
	for (int i = 0; i < 10; i++)
	{
		if(column[i] > 0) printf("%d %d\n", i, column[i]);
	}	
}


