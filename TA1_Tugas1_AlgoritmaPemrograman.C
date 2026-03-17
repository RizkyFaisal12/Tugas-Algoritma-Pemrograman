#include <stdio.h>
#include <stdlib.h>
int main(){

int operasi;
float angka1,angka2,hasil;

printf ("Operasi ini akan menggunakan angka ke 1 sebagai yang dibagi atau dikali\n");
printf("Masukkan angka ke 1 = ");
scanf ("%f", &angka1);

printf("Masukkan angka ke 2 = ");
scanf ("%f", &angka2);

printf ("Tekan 1 jika Operasi Perkalian\n");
printf ("Tekan 2 jika Operasi pembagian\n");

printf ("Masukkan Jenis Operasi = ");
scanf ("%d", &operasi);

switch(operasi){
case 1:
    printf ("Proses operasi = angka ke 1 x angka ke 2\n");
    printf("Operasi yang dilakukan = %.2f x %.2f\n",angka1,angka2);
    hasil = angka1*angka2;
    break;
case 2:
    printf ("Proses operasi = angka ke 1 : angka ke 2\n");
    printf("Operasi yang dilakukan = %.2f : %.2f\n",angka1,angka2);
    hasil = angka1/angka2;
    break;
default :

    printf ("Operasi tidak ada\n");
    break;
}

printf ("Jawaban nya adalah %.2f", hasil);


return 0;

}