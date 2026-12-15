#include <stdio.h>
#include <string.h>

enum { MAX_SIZE = 10005 };

void write_to_file(char filename[], char s[]);
int read_from_file(char filename[], char s[], int max_size);



int main()
{
	//char str[MAX_SIZE] = {0};
	//if (fgets(str, MAX_SIZE, stdin) != NULL)	str[strcspn(str, "\n")] = '\0';  //безопасно удаляет '\n' в конце строки

	//write_to_file("input.txt", str);
	
	char read_str[MAX_SIZE] = {0};
	char result[MAX_SIZE]={0};
	int idx_result = 0;
	int letter_count = 0;
	//либо через strtok и strcpy.
    if (read_from_file("input.txt", read_str, sizeof(read_str)))
    {
		size_t len = strlen(read_str);
		for(int i = 0; i < len; i++)
		{
			while(read_str[i] != ' ' && read_str[i] != '\0')
			{
				 idx_result++; //считаем длину слова
				 i++;
			}
			
			if(letter_count < idx_result) //если длина больше предыдущей, записываем слово в result
			{
				int j = 0;
				for(int k = i - idx_result; k < i ; k++)
				{
					result[j] = read_str[k];
					j++;
				}
				result[j] = '\0'; // закрываем строку
				letter_count = idx_result; //запиываем в letter_count размер наибольшего слова
			}
			idx_result = 0; //обновляем счетчик для подсчета следующего слова
		}
		
		//printf("%s",result);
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






