#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int matrixArray[3][4];

int r=0,c=0;

int main(){
    for(r=0 ; r<4 ; r++){
        for(c=0 ; c<4 ; c++){
            matrixArray[r][c]=r+c;
        }

    }
    for(r=0 ; r<4 ; r++){
        for(c=0 ; c<4 ; c++){
            printf("%d\t",matrixArray[r][c]);

        }
        printf("\n");
    }
    return 0;
}