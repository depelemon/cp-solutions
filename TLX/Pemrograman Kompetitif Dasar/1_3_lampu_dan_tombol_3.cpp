#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ll n;
    scanf("%lld", &n);

    ll s = round(sqrt(n));

    if (s * s != n){
        printf("lampu mati\n");
    }
    else{
        printf("lampu menyala\n");
    }
}

//solusi O(1) dengan melakukan pengecekan apakah n bilangan