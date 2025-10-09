#include<stdio.h>
#include<stdlib.h>
#include<math.h>


void takeValue();
int size,takenValue;
int i =0;


int main(){
    printf("Array boyutunu ve array elemanlarını giriniz:");
    takeValue();
    

    return 0;
}


void takeValue(){
    printf("Array'in boyutunu giriniz:");
    scanf("%d",&size);
    int myArray[size];
    for(i=0 ; i<size ; i++ ){
        scanf("%d",&myArray[i]);

    }
      for(i=0 ; i<size ; i++ ){
        if(myArray[i]%2 == 0){
            printf("%d is a even number.",myArray[i]);
            printf("\n");
        }
        else{
            printf("%d is a odd number.",myArray[i]);
            printf("\n");
        }
      }
   
    
}




