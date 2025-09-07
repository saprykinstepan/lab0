#include <locale.h> 
#include <stdio.h>


void main()	
{
	setlocale(LC_CTYPE, "RUS");
	puts("Привет Стёпа");	

	getchar(); 

	return 555;

}