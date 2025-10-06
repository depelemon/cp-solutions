#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ll n;
    scanf("%lld", &n);

    int div_count = 1;

    for (ll i = 2; i <= n; i++){
        if (n % i == 0){
            div_count++;
        }
    }

    if (div_count % 2 == 0){
        printf("lampu mati\n");
    }
    else{
        printf("lampu menyala\n");
    }
}

//solusi O(N) dengan bruteforce