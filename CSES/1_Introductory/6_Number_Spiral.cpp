#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
typedef long long ll;
using namespace std;
 
ll solve(ll x, ll y){
    if (x == y) return (x*x) - (x-1);
    if (x > y) return solve(x,x) + ((x % 2)? (y-x):(x-y));
    else return solve(y,y) + ((y % 2)? (y-x):(x-y));
}
 
int main(){
    akuKaya
    int t; cin >> t;
    while (t--){
        ll x, y; cin >> x >> y;
        cout << solve(x,y) << "\n";
    }
}