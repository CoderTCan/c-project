#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int row =0,columun=0;
int arrayMy[10][10];
int r=0 , c=0;


int main(){
    
    printf("Row ve columun giriniz:");
    scanf("%d",&row);
    scanf("%d",&columun);
    int arrayMy[row][columun];
    for(r=0 ; r<row ; r++){
        for(c=0 ; c<columun ;c++){
            scanf("%d",&arrayMy[r][c]);
        }
    }

    for(r=0 ; r<row ; r++){
        for(c=0 ; c<columun ;c++){
            printf("%d\t",arrayMy[r][c]);
        }
        printf("\n");
    }
    return 0;
}


