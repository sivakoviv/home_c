#include <stdio.h>

#define MAX_SIZE 1000


void count_digits(char *number);



int main(int argc, char **argv)
{
	char number[MAX_SIZE];
	
	if(scanf("%s", number) == 1) count_digits(number);
	
	return 0;
}

void count_digits(char * number)
{
	int column[10] = {0};//массив с количеством каждой цифры
	for(int i = 0; number[i] != '\0'; i ++)
	{
		if(number[i]>= '0' && number[i] <= '9')
		column[number[i] - '0']++; //перевод символ в число и добавление +1 к счетчику
	} 
	
	for (int i = 0; i < 10; i++)
	{
		if(column[i] > 0) printf("%d %d\n", i, column[i]);
	}	
	
}


