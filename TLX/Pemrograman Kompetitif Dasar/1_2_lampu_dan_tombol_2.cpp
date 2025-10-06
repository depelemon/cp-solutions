#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ll n;
    scanf("%lld", &n);

    ll num = n;

    int div_count = 1; //skip i = 1

    for (ll i = 2; i*i <= num; i++){
        int factor_count = 0;
        while(num % i == 0){
            factor_count++;
            num /= i;
        }
        div_count *= (1 + factor_count);
    }

    if (num > 1){ //sisa faktor
        div_count *= 2;
    }

    if (div_count % 2 == 0){
        printf("lampu mati\n");
    }
    else{
        printf("lampu menyala\n");
    }
}

//solusi O(sqrt(N)) dengan menghitung banyak faktor dari N