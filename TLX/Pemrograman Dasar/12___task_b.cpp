#include <bits/stdc++.h>
using namespace std;

int fact_oe(int n){
    if (n == 1){
        return 1;
    }
    else if (n % 2 == 1){
        return n * fact_oe(n-1);
    }
    else{
        return n/2 * fact_oe(n-1);
    }
}

int main(){
    int n;
    scanf("%d", &n);
    printf("%d\n", fact_oe(n));
}