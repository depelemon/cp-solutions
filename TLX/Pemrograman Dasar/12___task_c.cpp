#include <bits/stdc++.h>
using namespace std;

int fof_k(int a, int b, int k, int x){
    if (k == 0){
        return x;
    }
    else{
        return fof_k(a, b, k-1, abs(a*x + b));
    }
}

int main(){
    int a, b, k, x;
    scanf("%d %d %d %d", &a, &b, &k, &x);
    printf("%d\n", fof_k(a, b, k, x));
}