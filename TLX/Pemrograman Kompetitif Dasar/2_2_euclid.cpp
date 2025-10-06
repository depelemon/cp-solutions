#include <bits/stdc++.h>
using namespace std;

// a > b
int euclid(int a, int b){
    if (b == 0){
        return a;
    } 
    else{
        return euclid(b, a % b);
    }
}

int main(){
    int a, b;
    scanf("%d %d", &a, &b);

    int gcd;
    if (a > b) gcd = euclid(a,b);
    else gcd = euclid(b, a);

    printf("%d\n", gcd);
}