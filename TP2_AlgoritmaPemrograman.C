#include <stdio.h>
#include <stdlib.h>

int main (){

int matrix_x[2][2] = {{10,8}, {7,6}};
int matrix_y[2][2] = {{4,3}, {5,2}};
int matrix_hasil[2][2] = {{0,0},{0,0}};

printf ("Matrix X\n");
for (int i = 0; i < 2; i++) {
    for (int j = 0; j < 2; j++) {
        printf("%d ", matrix_x[i][j]);
    }

printf("\n");
}

printf ("Matrix Y\n");
for (int i = 0; i < 2; i++) {
    for (int j = 0; j < 2; j++) {
        printf("%d ", matrix_y[i][j]);
    }

printf("\n");
}

for (int i= 0; i<2; i++){
    for (int j=0;j<2;j++){
        matrix_hasil[i][j] += matrix_x[i][j]+ matrix_y[i][j];   
    }
}
    

printf ("Hasil matrix dari penjumlahan tersebut adalah = \n");

for (int i=0;i<2;i++){
    for(int j=0;j<2;j++){
        printf ("%d ",matrix_hasil[i][j]);
    }
printf ("\n");
}

return 0;
}
