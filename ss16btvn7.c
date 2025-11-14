#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[] = "Hello vutr123@gmail.com";
    int i, chu = 0, so = 0, ktdb = 0;

    for(i = 0; i < strlen(str); i++) {

        if (isalpha(str[i])) 
            chu++;

        else if (isdigit(str[i])) 
            so++;

        else  if (str[i] != ' ')
            ktdb++;
    }

    printf("So ky tu la chu cai: %d\n", chu);
    printf("So ky tu la chu so: %d\n", so);
    printf("So ky tu dac biet: %d\n", ktdb);

    return 0;
}

