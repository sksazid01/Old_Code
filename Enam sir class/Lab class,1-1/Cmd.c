#include <stdio.h>

int main(int argc, char*argv[])
{
	printf("Number of Arguments = %d\n", argc);
	printf("You are currently in File: %s\n", argv[0]);
	for(int i = 0; i<argc; i++)
		printf("\n\nArg#%02d: %s\n", i, argv[i]);
	return 0;
}
