#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0);
//typedef long long ll;
#define int long long
#define pb push_back
#define fi first
#define se second
using namespace std;

const int MOD = 1e9 + 7;
//definisikan dp[i][j] sebagai banyak cara menyusun tilling tipe "j" dengan panjang "i"

void solve1(){
    int m; cin >> m;
    int dp[m+2][2+1];
    dp[0][0] = 1; //f(1)
    dp[0][1] = 0; //g(1)
    
    for (int i = 1; i <= m; i++){
        dp[i][1] = (dp[i-1][0] + dp[i-1][1]) % MOD; //g(x) = f(x-1) + g(x-1)
        dp[i][0] = (2*dp[i][1]) % MOD; //f(x) = 2g(x-1)
    }
    
    cout << dp[m][0] << "\n";
}

void solve2(){
    int m; cin >> m;
    int dp[m+2][4+1];
    dp[1][0] = 6; //f(1)
    dp[1][1] = 1; //g(1)
    dp[1][2] = 2; //h(1)
    dp[1][3] = 1; //i(1)
    
    for (int i = 2; i <= m; i++){
        //g(x) = f(x-1) + 3h(x-1) + 2i(x-1)
        dp[i][1] = (dp[i-1][0] + 3*dp[i-1][2] + 2*dp[i-1][3]) % MOD; 
        //h(x) = 2f(x-1) + 3g(x-1) + 2i(x-1)
        dp[i][2] = (2*dp[i-1][0] + 3*dp[i-1][1] + 2*dp[i-1][3]) % MOD;
        //i(x) = f(x-1) + g(x-1) + h(x-1) + 3i(x-1)
        dp[i][3] = (dp[i-1][0] + dp[i-1][1] + dp[i-1][2] + 3*dp[i-1][3]) % MOD; 
        //f(x) = 2g(x) + h(x) + 2i(x)
        dp[i][0] = (2*dp[i][1] + dp[i][2] + 2*dp[i][3]) % MOD; 
    }
    
    cout << dp[m][0] << "\n";
}

signed main(){
    nah_id_win
    int n; cin >> n;
    if (n == 1) solve1();
    else solve2();
}
