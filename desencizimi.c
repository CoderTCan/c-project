#include<stdio.h>
#include<stdlib.h>

int main(){

    int ucgenUzunluk,x,i;
   
    printf("Üçgenin yüksekliğini giriniz:");
    scanf("%d",&ucgenUzunluk);

    for(i=1;i<=ucgenUzunluk;ucgenUzunluk--){

        for(x=1;x<=ucgenUzunluk;x++){
            
            printf("#");


        }            
        printf("\n");
   
    }


    return 0;

}