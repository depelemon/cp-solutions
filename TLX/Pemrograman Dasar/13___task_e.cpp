#include <bits/stdc++.h>
using namespace std;

int matr[130][130];
//128 is 2^7
string quad[16390]; 
int sum;

bool homogenic(int i0, int j0, int k){
    //ambil satu sampel
    int sample = matr[i0][j0];

    //cek apakah semua bilangan di submatriks sama dengan sampel
    for (int i = i0; i < (i0 + k); i++){
        for (int j = j0; j < (j0 + k); j++){
            if (matr[i][j] != sample){
                return false;
            }
        }
    }
    return true;
}

void quadtree(int i0, int j0, int k, string s){
    //jika submatriks homogen, masukkan kedalam array string jawaban (quad[])
    if (homogenic(i0, j0, k)){
        if (matr[i0][j0] == 1){
            quad[sum] = "1" + s;
            sum++;
        }
    }

    else{
        //lanjutkan rekursi, belah menjadi 4 submatriks
        quadtree(i0, j0, k/2, s+"0");
        quadtree(i0, j0+(k/2), k/2, s+"1");
        quadtree(i0+(k/2), j0, k/2, s+"2");
        quadtree(i0+(k/2), j0+(k/2), k/2, s+"3");
    }
}

int main(){
    //initialisasi sum
    sum = 0;

    //input r dan c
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

    //input 0 dan 1 pada matriks
    for (int i = 0; i < r; i++){
        for (int j = 0; j < c; j++){
            scanf("%d", &matr[i][j]);
        }
    }

    //start rekursi
    string s = "";
    quadtree(0, 0, matr_size, s);

    //print hasil
    printf("%d\n", sum);
    for (int i = 0; i < sum; i++){
        printf("%s\n", quad[i].c_str());
    }
}