#include <stdio.h>
#include <stdlib.h>

int main (){

    float alas,tinggi,atas,luas_trapesium;

    printf ("Masukkan nilai alas trapesium = ");
    scanf ("%f", &alas);

    printf ("Masukkan nilai tinggi trapesium = ");
    scanf ("%f", &tinggi);
   
    printf ("Masukkan nilai atas trapesium = ");
    scanf ("%f", &atas);

    luas_trapesium = 1.0/2.0 * (atas+alas) * tinggi;

    printf ("Luas Trapesium tersebut adalah = %.2f",luas_trapesium);

    return 0;
}