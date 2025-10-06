#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
typedef long long ll;
using namespace std;
 
ll choose_two(ll x){
    return (x*(x-1)) / 2;
}
 
int main(){
    akuKaya
    ll n; cin >> n;
    cout << "0" << "\n"; //n = 1
    for (ll i = 2; i <= n; i++){
        ll ans = choose_two(i*i) - 4*((i-2)*(i-2) + (i-2));
        cout << ans << "\n";
    }
}