#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
 
int main(){
    ll n; scanf("%lld", &n);
    ll sum = (n*(n+1)) / 2;
    while (n > 1){
        ll x; scanf("%lld", &x);
        sum -= x; n--;
    }
    printf("%lld\n", sum);
}