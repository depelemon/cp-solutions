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

void solve(){
    int n; cin >> n;
    vector<int> v(n+1); for (int i = 1; i <= n; i++) cin >> v[i];
    vector<vector<int>> dp(n+1, vector<int>(2));
    vector<int> last(n+1, -1);
    //last[i] = index terakhir dimana i muncul di vector
    //dp[i][0] = skip element ini, dp[i][1] = ambil element ini

    for (int i = 1; i <= n; i++){
        dp[i][0] = max(dp[i-1][0], dp[i-1][1]);
		if(last[v[i]] == -1){
			last[v[i]] = i;
		}
        else{
            dp[i][1] = max(dp[last[v[i]]][1] + i-last[v[i]], dp[last[v[i]]][0] + i-last[v[i]]+1);
		    last[v[i]] = i;
        }
    }

    cout << max(dp[n][0], dp[n][1]) << "\n";
}

signed main(){
    nah_id_win;
    int t; cin >> t;
    while (t--){
        solve();
    }
}