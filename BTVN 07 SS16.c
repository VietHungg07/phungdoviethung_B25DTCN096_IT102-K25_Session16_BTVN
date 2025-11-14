#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "vhung hihi hehe 123 456 @@";
    int letter = 0, digit = 0, specialCharacter = 0;

    for (int i = 0; i < strlen(str); i++) {
        if ((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z')) {
            letter++; 
        } else if (str[i] >= '0' && str[i] <= '9') {
            digit++;
        } else if (str[i] != ' ') {
            specialCharacter++; 
        }
    }

    printf("Chuoi da khai bao la: %s\n", str);
    printf("So ky tu la chu cai: %d\n", letter);
    printf("So ky tu la chu so: %d\n", digit);
    printf("So ky tu dac biet: %d\n", specialCharacter);

    return 0;
    }
