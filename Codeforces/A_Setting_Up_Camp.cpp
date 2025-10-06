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
    int a, b, c; cin >> a >> b >> c;
    int ans = a; //each tents for each introverts
    if (b % 3 != 0){ //switch a universal to extroverts
        if (c >= (3 - (b%3))){
            c -= (3 - (b%3));
            b += (3 - (b%3));
        }
        else{
            cout << "-1" << "\n";
            return;
        }
    }
    ans += b/3; //extroverts
    ans += ceil(1.00 * c / 3); //universals
    cout << ans << "\n";
}

signed main(){
    nah_id_win
    int t; cin >> t;
    while (t--){
        solve();
    }
}
