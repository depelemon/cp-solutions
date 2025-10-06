#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0);
#define f_open freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout);
//typedef long long ll;
#define int long long
#define pb push_back
#define fi first
#define se second
using namespace std;

const int MOD = 1e9+7;
int dp[1000005][2];
//dp[i][0] == tidak ada pembatas ditengah
//dp[i][1] == ada pembatas ditengah

void solve(){
    dp[1][0] = dp[1][1] = 1;
    for (int i = 2; i <= 1e6; i++){
        dp[i][0] = dp[i-1][1] % MOD;
        dp[i][0] += (2*dp[i-1][0]) % MOD;
        dp[i][1] = dp[i-1][0] % MOD;
        dp[i][1] += (4*dp[i-1][1]) % MOD;
        dp[i][0] %= MOD;
        dp[i][1] %= MOD;
    }
}
 
signed main(){
    nah_id_win
    solve();

    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        cout << (dp[n][0] + dp[n][1]) % MOD << "\n";
    }
}