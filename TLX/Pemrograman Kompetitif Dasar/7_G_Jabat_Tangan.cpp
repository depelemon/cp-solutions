#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0);
#define f_open freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout);
//typedef long long ll;
#define int long long
#define pb push_back
#define fi first
#define se second
using namespace std;

int dp[55];

signed main(){
    nah_id_win
    int n; cin >> n;
    if (n % 2){
        cout << 0 << "\n";
    }
    else{
        dp[0] = 1;
        for (int i = 2; i <= n; i += 2){
            for (int j = 0; j <= i; j += 2){
                dp[i] += dp[i-j-2] * dp[j];
            }
        }

        cout << dp[n] << "\n";
    }
}
