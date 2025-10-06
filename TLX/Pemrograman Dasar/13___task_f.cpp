#include <bits/stdc++.h>
using namespace std;

//128 = 2^7
int matr[130][130];
//quad[i][j], dengan i merepresentasikan string dan j merepresentasikan tiap char didalamnya
char quad[16390][130]; 

//global variabel agar tidak memperbanyak input variabel pada fungsi quadtree
string s;
int str_len;

void change_val(int i0, int j0, int k){ 
    //ubah submatriks dari (i0, j0) sampai (i0+k, j0+k)
    for (int i = i0; i < (i0 + k); i++){
        for (int j = j0; j < (j0 + k); j++){
            matr[i][j] = 1;
        }
    }
}

void quadtree(int index, int i0, int j0, int k){
    //base case
    if (index + 1 >= str_len){
        //change value di submatriks menjadi homogen 1
        change_val(i0, j0, k);
    }

    //lanjutkan rekursi, masuk kedalam submatriks selanjutnya
    else{ 
        switch(s[index+1]){
            case '0': quadtree(index+1, i0, j0, k/2); break;
            case '1': quadtree(index+1, i0, j0+(k/2), k/2); break;
            case '2': quadtree(index+1, i0+(k/2), j0, k/2); break;
            case '3': quadtree(index+1, i0+(k/2), j0+(k/2), k/2); break;
        }
    }
}

int main(){
    //input jumlah submatriks homogen
    int sum;
    scanf("%d", &sum);

    //input submatriks-submatriks homogen
    for (int i = 0; i < sum; i++){
        scanf("%s", quad[i]);
    }

    //input size matriks
    int r, c;
    scanf("%d %d", &r, &c);

    //cek size matriks (perbesar apabila r dan c tidak berbentuk 2^n)
    int matr_size = 1;
    while (matr_size < r || matr_size < c){
        matr_size *= 2;
    }

/*
    //inisialisasi 0 pada matriks
    for (int i = 0; i < matr_size; i++) {
        for (int j = 0; j < matr_size; j++) {
            matr[i][j] = 0;
        }
    }
*/

    //loop rekursi
    for (int i = 0; i < sum; i++){
        s = quad[i];
        str_len = s.length();
        quadtree(0, 0, 0, matr_size);
    }

    //print hasil
    for (int i = 0; i < r; i++){
        for (int j = 0; j < c; j++){
            printf("%d ", matr[i][j]);
        }
        printf("\n");
    }
}