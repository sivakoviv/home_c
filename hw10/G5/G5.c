#include <stdio.h>
#include <string.h>

enum { MAX_SIZE = 1005 };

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
		
		for(int i = 0; i < len; i++) // read_str[i] ^= 3; // 'a' <-> 'b', 'A' <-> 'B' через XOR. отличаютя двумя битами (3 в десятичнй)
		{
			switch (read_str[i])
			{
				case 'a': read_str[i] = 'b'; break;
				case 'b': read_str[i] = 'a'; break;
				case 'A': read_str[i] = 'B'; break;
				case 'B': read_str[i] = 'A'; break;
			}
		}
		
		//printf("%s", read_str);    
		write_to_file("output.txt", read_str);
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



