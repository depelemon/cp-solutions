#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main(){
    int f2 = 2, f1 = 1;
    int A; scanf("%d", &A);

    while (f2 <= A){ //cek apakah A habis dibagi bil fibonacci
        if (A % f2 == 0){
            printf("%d\n", A / f2 * f1); 
            return 0;
        }
        f2 += f1; 
        f1 = f2 - f1;
    }
    printf("-1\n"); //A tidak habis dibagi bil fibonacci
}