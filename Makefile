all:
	gcc -Wall -g -o main cat.c
static:
	gcc -o cat cat.c --static
