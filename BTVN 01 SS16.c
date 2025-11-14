#include <stdio.h>
#include <string.h>
int main(){
	char str[100];
	printf ("Moi ban nhap phan tu cho chuoi: ");
	fgets (str, sizeof(str),stdin);
	printf ("Chuoi ky tu: %s ",str);
	int a = strlen (str);
	printf ("Do dai chuoi la: %d",a);
	return 0;
	}
	
