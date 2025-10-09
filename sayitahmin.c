#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main(){
    int randomNumber , guessNumber , guessTime;
    srand(time(NULL));
    randomNumber = rand()%100+1;
    guessTime=1;
    
    printf("Sayıyı tahmin et:");
    scanf("%d",&guessNumber);

    if(randomNumber==guessNumber){  
        printf("%d Sayısını %d.tahminde buldunuz",guessTime,randomNumber);
    }else{
        for(guessTime;guessTime<=5;guessTime++){
            printf("Yanlış tahmin. Tekrar tahmin ediniz:");
            scanf("%d",&guessNumber);


        }
        printf("tutulan sayı %d",randomNumber);
    }
       

    return 0;
}