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
	
	int upper_count = 0; //кол-во больших
	int lower_count = 0; //кол-во маленькиз
	
	char result[MAX_SIZE]={0};
	
    if (read_from_file("input.txt", read_str, sizeof(read_str)))
    {
		size_t len = strlen(read_str);
		for(int i = 0; i < len; i++)
		{
			if ('a' <= read_str[i] && read_str[i] <= 'z') lower_count++;
			if ('A' <= read_str[i] && read_str[i] <= 'Z') upper_count++;
		}
		snprintf(result, sizeof(result), "%d %d", lower_count, upper_count);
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




