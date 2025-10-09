#include<stdio.h>
#include<stdlib.h>

int main(){

    float piSayisi,yariCap,daireAlan,daireCevre;
    piSayisi =3;

    printf("Yarıçap giriniz:");
    scanf("%f", &yariCap);
    daireAlan = yariCap*piSayisi*yariCap;
    daireCevre =2*piSayisi*yariCap;
    printf("Dairenin alanı: %f",daireAlan);
    printf("Dairein çevresi: %f",daireCevre);

    return 0;
}