#include "nstring.h"
#include <stdio.h>

int main() 
{
	const char* message = "Hello, world!";

	printf("\nmessage len = %zu\n", nstrlen(message));
};
