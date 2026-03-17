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

    if (operasi ==1){
        printf ("Operasi yang dilakukan = angka 1 x angka 2\n");
        hasil = angka1*angka2;
    }else if (operasi==2){
        printf ("Operasi yang dilakukan = angka 1 : angka 2\n");
        hasil = angka1/angka2;
    }else {
        printf ("tidak ada dalam pilihan!");
    };
    
    printf ("Jawaban nya adalah %.2f", hasil);

return 0;
}