#include<stdio.h>
#include<stdlib.h>
#include<math.h>

void siralama();
void arrayis();
int girilenSayi [7];
int i ,gecicisayi , z;



int main(){
    
    printf("Sayı giriniz:");    
    for(int i=0 ; i<7 ; i++ ){
        scanf("%d",&girilenSayi[i]);
    }    
    
    printf("ilk hali");
    arrayis();
    
    siralama();
    
    printf("küçükten büyüğe sıralnmış hali");
    arrayis();
    
    return 0;
}               


void arrayis(){
    for(int i =0 ;i<7  ;i++ ){
        printf("%d\n",girilenSayi[i]);
    
    }
    printf("\n");
}


void siralama(){
    
    for(int i=0 ; i<7 ; i++){
        for(int z=i+1 ; z<7 ; z++ ){
            if(girilenSayi[z]<girilenSayi[i]){
                gecicisayi=girilenSayi[i];
                girilenSayi[i]=girilenSayi[z];
                girilenSayi[z]=gecicisayi;
            }    
        }

    }

}