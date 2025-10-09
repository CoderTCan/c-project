#include<stdio.h>
#include<stdlib.h>

int main(){

    int i,y,ucgenYukseklik;
    printf("Yükseklik giriniz:");
    scanf("%d",&ucgenYukseklik);


    for(i=1 ; i<=ucgenYukseklik ; i++){

        for(y=1 ; y<i ; y++){
             printf(" ");


        }    
        
        for(y=1 ;y<=ucgenYukseklik-i+1 ; y++ ){
            printf("* ");





        }
        
        printf("\n");

    }



    return 0;
}