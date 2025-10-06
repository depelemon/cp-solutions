#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0);
#define f_open freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout);
//typedef long long ll;
#define int long long
#define pb push_back
#define fi first
#define se second
using namespace std;
 
const int INF = 1e9+7;
int dp[1000005], coins[105];
 
signed main(){
    nah_id_win
    int n, x; cin >> n >> x;
 
    for (int c = 1; c <= n; c++){
        cin >> coins[c];
    }
 
    //dp[0] = 0;
    for (int i = 1; i <= x; i++){
        int ans = INF;
        for (int j = 1; j <= n; j++){
            if (coins[j] <= i){
                ans = min(dp[i-coins[j]] + 1, ans);
            }
        }
        dp[i] = ans;
    }
 
    // for (int i = 0; i <= x; i++){
    //     cout << dp[i] << " ";
    // }
    // cout << "\n";
 
    cout << ((dp[x] == INF) ? -1 : dp[x]) << "\n";
}