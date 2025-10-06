#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0);
#define f_open freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout);
//typedef long long ll;
#define int long long
#define pb push_back
#define fi first
#define se second
using namespace std;
const int MOD = 1e9 + 7;

char grid[1005][1005];
int dp[1005][1005];

signed main(){
    nah_id_win;
    int n; cin >> n;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cin >> grid[i][j];
        }
    }

    for(int i = 0; i < n; i++){
        if(grid[i][0] == '*') break;
        dp[i][0] = 1;
    }
    for(int i = 0; i < n; i++){
        if(grid[0][i] == '*') break;
        dp[0][i] = 1;
    }

    for(int i=1; i<n; i++){
        for(int j=1; j<n; j++){
            if(grid[i][j] == '*') continue;
            dp[i][j]+=dp[i-1][j] % MOD;
            dp[i][j]+=dp[i][j-1] % MOD;
            dp[i][j] %= MOD;
        }
    }

    cout << dp[n-1][n-1];
}