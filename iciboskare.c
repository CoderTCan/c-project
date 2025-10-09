#include<stdio.h>
#include<stdlib.h>

int main(){
    int lenght,i,y;
    
    printf("Karenin kenar uzunluğunu giriniz:");
    scanf("%d",&lenght);

    for( i=1 ; i<=lenght ; i++){
       
        for( y=1 ; y<=lenght ; y++){
           if(y==1 || y==lenght || i==1 || i==lenght){
                printf("#");
           }else{
                printf(" ");

           }
            


        }
       
        printf("\n");
    
    }
    

    return 0;
}