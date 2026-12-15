#include <stdio.h>
#include <string.h>

enum { MAX_SIZE = 10005 };

void write_to_file(char filename[], char s[]);
int read_from_file(char filename[], char s[], int max_size);
void sort_arr(int arr[], int n);
void write_array_to_file(char filename[], int arr[], int count);



int main()
{
	//char str[MAX_SIZE] = {0};
	//if (fgets(str, MAX_SIZE, stdin) != NULL)	str[strcspn(str, "\n")] = '\0';  //безопасно удаляет '\n' в конце строки

	//write_to_file("input.txt", str);
	
	char read_str[MAX_SIZE] = {0};

	
    if (read_from_file("input.txt", read_str, sizeof(read_str)))
    {
		size_t len = strlen(read_str);
		int result[MAX_SIZE]={0};
		
		int number = 0;
		int mult = 1;
		
		int indx_result = 0;
			for (int i = len; i >= 0; i--)
			{
				while('0' <= read_str[i] && read_str[i] <= '9') 
				{
					result[indx_result] = read_str[i] - '0';
					number+=(read_str[i] - '0') * mult;
					mult*=10;
					i--;
				}
				
				if(mult > 1) //используем mult как флаг попадания в while, чтоюы не записывать 0 в массив result
				{
					result[indx_result] = number;
					printf("%d ",result[indx_result]);
				
					indx_result++;
					number = 0;
					mult = 1;
				}
						
			}
		sort_arr(result, indx_result);
		write_array_to_file("output.txt", result, indx_result);
	}
    return 0;
}

void sort_arr(int arr[], int n) 
{
    for (int i = 0; i < n - 1; i++) 
    {
        for (int j = 0; j < n - i - 1; j++) 
        {
            if (arr[j] > arr[j + 1]) 
            {
                // Меняем элементы местами
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void write_array_to_file(char filename[], int arr[], int count) 
{
    FILE *f = fopen(filename, "w");
    if (f == NULL) {
        return;
    }

    for (int i = 0; i < count; i++) {
        if (i > 0) {
            fprintf(f, " "); // Ставим пробел ПЕРЕД каждым числом, кроме первого
        }
        fprintf(f, "%d", arr[i]);
    }

    fclose(f);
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





