#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[] = "hello ";
    int i, dem = 0;

    for(i = 0; i < strlen(str); i++) {
        if (isalpha(str[i])) {
            dem++;   
        }
    }

    printf("So chu cai trong chuoi la: %d\n", dem);
    return 0;
}

