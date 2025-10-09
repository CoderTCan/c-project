#include<stdlib.h>
#include<stdio.h>

int main(){

    int d,a,b,c,x;
    printf("Bir sayı giriniz:");
    scanf("%d",&x);

    c = x/100;
    a = x%10;
    b = (x/10)%10;
    
    d = b + a + c; 
    printf("%d",d);
    
    
    return 0;

}