#include <stdio.h>
#include <stdlib.h>

void harfSayisi(char x[], int y[]);

int main() {
    char x[100];
    int y[26], i;

    printf("Cümleyi giriniz: ");
    do{
        scanf("%c",&x[i]);
        i++;
    }while(x[i-1] != '.');

    harfSayisi(x, y);

    for (i = 0; i < 26; i++) {
        printf("%c/%c: %d\n", 'A' + i, 'a' + i, y[i]);
    }

    return 0;
}

void harfSayisi(char x[], int y[]) {
    int i;

  
    for (i = 0; i < 26; i++) {
        y[i] = 0;
    }

   
    for (i = 0; x[i] != '\0'; i++) {
        if (x[i] >= 'A' && x[i] <= 'Z') {
            y[x[i] - 'A']++;
        } else if (x[i] >= 'a' && x[i] <= 'z') {
            y[x[i] - 'a']++;
        }
    }
}
