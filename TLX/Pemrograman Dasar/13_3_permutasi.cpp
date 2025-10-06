#include <bits/stdc++.h>
using namespace std;

int arr[10];
bool blacklist[10];

void write(int x, int n){
    //jika rekursi mencapai titik paling akhir (base case), print semua isi array arr[10]
    if (x == n){
        for (int i = 0; i < n; i++){
            printf("%d", arr[i]);
        }
        printf("\n");
    }

    else{
        //percabangan di recursion tree
        for (int i = 1; i <= n; i++){
            //cek apakah "i" di-blacklist
            if (!blacklist[i]){
                //jika tidak, catat "i'" ke arr[]
                arr[x] = i;
                //blacklist sementara hingga cabang ini berakhir
                blacklist[i] = true;
                //rekursi hingga base case
                write(x+1, n);
                //rekursi selesai berarti cabang sudah berakhir, batalkan blacklist "i"
                blacklist[i] = false;
            }
        }
    }
}

int main(){
    int n;
    scanf("%d", &n);

    write(0, n);
}