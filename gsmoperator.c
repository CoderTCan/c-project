#include<stdio.h>
#include<stdlib.h>

int main(){

    float speakingTime,totalBill;
    totalBill=0.3;
    printf("Konuşulan dakkikayı giriniz:");
    scanf("%f",&speakingTime);
    
    if(speakingTime<4){
    
        printf("Ödemeniz gereken tutar:%f",totalBill);
    }
    else{
        totalBill=totalBill+(speakingTime-4)*0.07;
        printf("Ödemeniz gereken tutar:%f",totalBill);
    }




    
    
    
    
    
    return 0;
}