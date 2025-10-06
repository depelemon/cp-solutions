#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
typedef long long ll;
using namespace std;

int main(){
    ll n; cin >> n;
    ll sum = 0; ll fac = 5;
    while (fac <= n){
        sum += n/fac;
        fac *= 5;
    }
    cout << sum << "\n";
}