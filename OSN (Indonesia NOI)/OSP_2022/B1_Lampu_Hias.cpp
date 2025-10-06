#include <bits/stdc++.h>
#define ll long long
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main(){
    int n; ll p, q, r; scanf("%ld %lld %lld %d", &p, &q, &r, &n);
    for (int i = 0; i < n; i++){
        ll t; scanf("%lld", &t); 
        ((t % p == 0 && t % q == 0 && t % r == 0)? printf("YA\n"):printf("TIDAK\n"));
    }
}

