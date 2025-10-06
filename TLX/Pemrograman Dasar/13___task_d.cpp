#include <bits/stdc++.h>
using namespace std;

int clipboard[15];

//a sebagai banyak cabang loop
//n sebagai jumlah angka yang dapat menjadi kombinasi (1 sampai n, inklusif)
//k sebagai kedalaman cabang loop

void combination(int a, int n, int k){
    if (a == k){
        for (int i = 0; i < k; i++){
            printf("%d ", clipboard[i]);
        }
        printf("\n");
    }

    else{
        for (int i = clipboard[a-1]+1; i <= n; i++){
            clipboard[a] = i;
            combination(a+1, n, k);
        }
    }
}

int main(){
    int n, k;
    scanf("%d %d", &n, &k);

    combination(0, n, k);
}