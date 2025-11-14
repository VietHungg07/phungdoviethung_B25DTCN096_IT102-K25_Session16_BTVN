#include <stdio.h>
#include <string.h>
int main (){
	char str[100]="vhsaidepchieu.";
	str[strcspn(str,"\n")]='\0';
	for ( int i = 0; i < sizeof(str); i++){
	printf ("%c ",str[i]);
	}return 0;
}
