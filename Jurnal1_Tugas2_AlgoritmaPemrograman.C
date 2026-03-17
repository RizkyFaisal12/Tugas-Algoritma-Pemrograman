#include <stdio.h>
#include <stdlib.h>
int main(){

int angka,hasil;

printf ("Masukkan bilangan bulat = ");
scanf ("%d", &angka);

for (int i=0;i<10;i++){
    hasil = angka*(i+1);
    printf ("hasil ke %d = %d\n",i+1,hasil);
}

return 0;

}