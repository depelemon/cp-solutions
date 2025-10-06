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
int dp[2][1000005], coins[105];
 
signed main(){
    nah_id_win
    int n, x; cin >> n >> x;
 
    for (int c = 1; c <= n; c++){
        cin >> coins[c];
    }
 
    //dp[c][i] = 1;
    dp[0][0] = 1;
    dp[1][0] = 1;
 
    for (int c = 1; c <= n; c++){
        for (int i = 1; i <= x; i++){
            if (c % 2 == 1){
                dp[0][i] = dp[1][i];
                if (i - coins[c] >= 0){
                    dp[0][i] += dp[0][i - coins[c]];
                }
                dp[0][i] %= MOD;
            }
            else{
                dp[1][i] = dp[0][i];
                if (i - coins[c] >= 0){
                    dp[1][i] += dp[1][i - coins[c]];
                }
                dp[1][i] %= MOD;
            }
        }
    }
 
    // for (int i = 0; i <= 1; i++){
    //     for (int j = 1; j <= x; j++){
    //         cout << dp[i][j] << " ";
    //     }
    //     cout << "\n";
    // }
 
    cout << dp[(n+1)%2][x] << "\n";
}