#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "hello world";
    int count = 0;

    for (int i = 0; i < strlen(str); i++) {
        if (str[i] == ' ' && str[i+1] != ' ' && str[i+1] != '\0') {
            count++;
        }
    }

    if (strlen(str) > 0) {
        count++; 
    }

    printf("Chuoi: %s\n", str);
    printf("So tu trong chuoi là: %d\n", count);

    return 0;
}

