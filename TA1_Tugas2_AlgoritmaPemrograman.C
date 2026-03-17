#include <stdio.h>
#include <stdlib.h>
int main(){

int angka, hasil;
int i = 0;

printf ("Masukkan angka = ");
scanf ("%d", &angka);

while(i<10){
    hasil = angka*(i+1);
    printf ("hasil %d x %d = %d\n",angka,i+1,hasil);
    i++;
}

return 0; }