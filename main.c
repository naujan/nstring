#include "nstring.h"
#include <stdlib.h>

int main() 
{
	const char* message = "Hello, world!";
	const int integer = 12345;

	char* strinteger = nitoa(integer);
	
	printf("\nmessage len = %zu\n", nstrlen(message));
	printf("integer as string = %s\n", strinteger);
	free(strinteger);
};
