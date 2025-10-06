#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
#define ull unsigned long long
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
#define all(x) (x).begin(), (x).end()
using namespace std;
const int MOD = 1e9 + 7;

void with_this_treasure_i_summon(string name){
    freopen((name + ".in").c_str(), "r", stdin); 
    freopen((name + ".out").c_str(), "w", stdout);
}

signed main(){
    nah_id_win;
    int n, x; cin >> n >> x;
    vector<int> w(n+1); for (int i = 1; i <= n; i++) cin >> w[i];
    vector<int> v(n+1); for (int i = 1; i <= n; i++) cin >> v[i];
    
    // Using flyting table
    vector<int> dp(x+1);
    
    for (int i = 1; i <= n; i++){
        for (int j = x; j >= 0; j--){
            if (j >= w[i]){
                dp[j] = max(dp[j], dp[j-w[i]] + v[i]);
            }
        }
    }
    
    cout << dp[x];
}
