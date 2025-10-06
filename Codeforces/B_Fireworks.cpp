#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0);
#define f_open freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout);
//typedef long long ll;
#define int long long
#define pb push_back
#define fi first
#define se second
using namespace std;

void solve(){
    int a, b, m; cin >> a >> b >> m;
    int ansA = m/a + 1;
    int ansB = m/b + 1;
    cout << ansA + ansB << "\n";
    //since the fireworks runs on the infinite amount of time
    //there *will* be a time where fireworks A and fireworks B is visible at the same time
}

signed main(){
    nah_id_win
    int t; cin >> t;
    while (t--){
        solve();
    }
}
