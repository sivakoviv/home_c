#include <stdio.h>
#include <string.h>

enum { MAX_SIZE = 10000 };

void writeInputToFile(char filename[], char s[]);
int readLineFromFile(char filename[], char s[], int max_size);


int main()
{
	//char str[MAX_SIZE] = {0};
	//if (fgets(str, MAX_SIZE, stdin) != NULL)	str[strcspn(str, "\n")] = '\0';  //безопасно удаляет '\n' в конце строки

	//writeInputToFile("input.txt", str);
	
	char read_str[MAX_SIZE] = {0};
    if (readLineFromFile("input.txt", read_str, sizeof(read_str)))
    {
		size_t len = strlen(read_str);
        
		char result[MAX_SIZE * 3 + 32];
		snprintf(result, sizeof(result), "%s, %s, %s %zu", read_str, read_str, read_str, len);//формируем строку
    
		//printf("%s ", result);
    
		writeInputToFile("output.txt", result);
	}
    return 0;
}

void writeInputToFile(char filename[], char s[])
{
	FILE *f = fopen(filename, "w");
	if (f == NULL) return;
	fprintf(f, "%s", s);
	fclose(f);
}

int readLineFromFile(char filename[], char s[], int max_size)
{
    FILE *f = fopen(filename, "r");
    if (f == NULL) {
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
