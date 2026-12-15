#include <stdio.h>
#include <string.h>

enum { MAX_SIZE = 205 };

void write_to_file(char filename[], char s[]);
int read_from_file(char filename[], char s[], int max_size);


int main()
{
	//char str[MAX_SIZE] = {0};
	//if (fgets(str, MAX_SIZE, stdin) != NULL)	str[strcspn(str, "\n")] = '\0';  //безопасно удаляет '\n' в конце строки

	//write_to_file("input.txt", str);
	
	char read_str[MAX_SIZE] = {0};
    if (read_from_file("input.txt", read_str, sizeof(read_str)))
    {
		size_t len = strlen(read_str);
		
		char result[MAX_SIZE]={0};
		int pos = 0;
		
		int dup_first = 0;
		int dup_second = 0;
		
		for(char i = 'a'; i <= 'z'; i++)
		{
			for(int j = 0; j < len; j++)
			{
				if (read_str[j] == i) dup_first++;
				if(read_str[j] == ' ')
				{
					dup_second = dup_first; //если мы дошли до второго слова, то сохраняем первый счетчик во второй,а второй обнуляем
					dup_first = 0; // обнуляем для подсчета совпадений во втором слове. после сравниваем два счетчика.
				}
			}
			
			
			//printf(" i = %c \n", i);
			//printf("dup_first : %d \n", dup_first);
			//printf("dup_second : %d \n", dup_second);
			if(dup_first == dup_second && dup_first == 1)
			{
				snprintf(result + pos, sizeof(result) - pos, "%c ", i);
				pos+=2;
			}
			
			dup_first = 0; //обнуляем для следующей итерации
			dup_second = 0;
			
		}
		//printf("%s", result);
		    
		write_to_file("output.txt", result);
	}
    return 0;
}

void write_to_file(char filename[], char s[])
{
	FILE *f = fopen(filename, "w");
	if (f == NULL) return;
	fprintf(f, "%s", s);
	fclose(f);
}

int read_from_file(char filename[], char s[], int max_size)
{
    FILE *f = fopen(filename, "r");
    if (f == NULL) 
    {
        perror("Error");
        return 0; 
    }

    // Считываем строку в массив s
    if (fgets(s, max_size, f) != NULL) {
        s[strcspn(s, "\n")] = '\0'; // Убираем перенос строки, если он есть
        fclose(f);
        return 1; // прочитан
    }

    fclose(f);
    return 0; // пустой
}


