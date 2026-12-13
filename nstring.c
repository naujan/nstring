#include "nstring.h"

size_t nstrlen(const char* input)
{
	size_t len = 0;
	for (;*(input+len)!='\0';) 
	{
		len++;
	};
	return len;
}
