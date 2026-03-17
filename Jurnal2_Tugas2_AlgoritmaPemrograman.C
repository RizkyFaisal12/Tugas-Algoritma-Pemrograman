//Buatlah program yang mendeklarasikan Array dua dimensi berukuran 3x3 dengan nilai 1 hingga 9.
// Tampilkan semua elemen Array
#include <stdio.h>
#include <stdlib.h>

int main(){
    int array [3][3]={{1,2,3},{4,5,6},{7,8,9}};

    for (int i=0;i<3;i++){
        for (int j=0;j<3;j++){
            printf ("%d ",array[i][j]);
        }
        printf ("\n");
    }

    return 0;
}