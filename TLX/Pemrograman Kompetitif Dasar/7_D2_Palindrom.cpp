#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0);
#define f_open n
//typedef long long ll;
#define int long long
#define pb push_back
#define fi first
#define se second
using namespace std;

int dp[55][55];

void solve(){
    for (int i = 0; i < 55; i++){
        for (int j = 0; j < 55; j++){
            if (i == j) dp[i][j] = 1;
            else dp[i][j] = 0;
        }
    }

    string s; cin >> s; 
    int sl = s.length();
    for (int len = 1; len <= sl; len++){
        for (int i = 0; i <= sl-len; i++){
            int j = i+len;
            if (s[i] == s[j]) dp[i][j] = dp[i+1][j-1] + 2;
            else dp[i][j] = max(dp[i+1][j], dp[i][j-1]);
        }
    }
    
    cout << dp[0][sl] << "\n";
}

signed main(){
    nah_id_win
    int t; cin >> t;
    while (t--){
        solve();
    }
}
