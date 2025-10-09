#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<time.h>

int main(){

    int zarSayilari [] = {0,0,0,0,0,0};
    int zarDefa=1,gelenSayi,eleman;
    srand(time(NULL));

    for(zarDefa ; zarDefa<=100 ; zarDefa++){
        gelenSayi = (rand()%6)+1;
        zarSayilari[gelenSayi-1] = zarSayilari[gelenSayi-1] + 1 ;



    }
    for(eleman=0 ; eleman<6 ; eleman++)
        printf("%d\n",zarSayilari[eleman]);



    



    return 0;
}
