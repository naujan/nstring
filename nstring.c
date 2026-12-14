#include "nstring.h"
#include <stdlib.h>

size_t nstrlen(const char* input)
{
	size_t len = 0;
	for (;*(input+len)!='\0';) 
	{
		len++;
	};
	return len;
}

char* nitoa(const int input)
{
	int input_copy = input;

	int result_len = 0;
	
	for (;input_copy != 0;)
	{
		input_copy = input_copy/10;
		result_len++;
	};
	
	char* result = malloc(result_len+1);
	if (result==NULL) { return NULL; };

	input_copy = input;
	*(result+result_len) = '\0';
	result_len--;
	
	for(;result_len >=0;)
	{ 
		*(result + result_len) = '0' + input_copy%10;
		input_copy = input_copy/10;
		result_len--;
	};

	return result;
}
