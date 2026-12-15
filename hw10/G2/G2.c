#include <stdio.h>
#include <string.h>

void writeInputToFile(char filename[], char s[]);

int main()
{
	int read_N;
	
	FILE *f;
    f = fopen("input.txt", "r");
    
    if (f == NULL) 
    {
		return 1;
	}
    if(fscanf (f, "%d", &read_N)!=1)
    {
		fclose(f);
		return 1;
	}
    fclose (f);
    
    //printf ("%d\n", read_N);
    
    char result[read_N+1];
    
    char digit  = '2';
    char letter = 'A';
    
    for(int i = 0; i < read_N; i++)
    {
		if( i%2 == 0 )
		{
			result[i] = letter++;
		}
		else
		{
			result[i] = digit;
			digit +=2;  
		}
		
		if(digit > '8') digit = '2';
		
	}
	result[read_N] = '\0';
	
	//printf("%s", result);
	
	writeInputToFile("output.txt", result);

    return 0;
}

void writeInputToFile(char filename[], char s[])
{
	FILE *f = fopen(filename, "w");
	if (f == NULL) return;
	fprintf(f, "%s", s);
	fclose(f);
}
