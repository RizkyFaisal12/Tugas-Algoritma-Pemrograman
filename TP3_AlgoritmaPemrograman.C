#include <stdio.h>
#include <stdlib.h>


void prosedur_volume_limassegitiga (int alas, int tinggi_segitiga, int tinggi_limas){
    
        alas = 4;
        tinggi_segitiga = 8;
        tinggi_limas = 6;

        float luas_segitiga;
        float volume_limassegitiga;

        luas_segitiga = (alas * tinggi_segitiga)/2.0;
        
        volume_limassegitiga = (luas_segitiga *tinggi_limas)/3.0;

        printf ("Volume Limas segitiga tersebut adalah = %.2f", volume_limassegitiga);
}

int main (){
    int alas;
    int tinggi_segitiga;
    int tinggi_limas;
    
    prosedur_volume_limassegitiga(alas,tinggi_segitiga,tinggi_limas);

    return 0;
}