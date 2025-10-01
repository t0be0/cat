#include <stdio.h>
#include <stdlib.h>

int main(int argc, const char *argv[])
{
	FILE *fd[argc-1];
	int c;
	
	if (argc == 1){
		while((c = fgetc(stdin))!=EOF){putc(c, stdout);};
		exit(0);
	} 
	else{
		for (int i = 1; i<argc; i++)
		{
			fd[i] = fopen(argv[i], "r");
			if (fd[i] == NULL){
				printf("File : %s not found!\n", argv[i]);
				exit(-1);
			}
		}
	}

	for (int i = 1; i<argc; i++)
	{
			
		while((c = fgetc(fd[i])) != EOF ){
			putc(c, stdout);	
		}
	}

	return 0;

}
