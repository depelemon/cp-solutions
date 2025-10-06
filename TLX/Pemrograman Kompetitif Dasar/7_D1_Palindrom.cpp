#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0);
#define f_open n
//typedef long long ll;
#define int long long
#define pb push_back
#define fi first
#define se second
using namespace std;

string s;
bool com[55][55];
int dp[55][55];

int lcs(int l, int r){
    if (com[l][r]) return dp[l][r];
    
    if(r-l == 0)return 1;
    else if(r-l < 0) return 0;

    int ans;
    if (s[l] == s[r]){
        ans = lcs(l+1, r-1) + 2;
    }
    else{
        ans = max(lcs(l+1, r), lcs(l, r-1));
    }

    com[l][r] = true;
    dp[l][r] = ans;
    return ans;
}

void solve(){
    for (int i = 0; i < 55; i++){
        for (int j = 0; j < 55; j++){
            dp[i][j] = 0;
            com[i][j] = 0;
        }
    }

    cin >> s; int sl = s.length();
    cout << lcs(0, sl-1) << "\n";
}

signed main(){
    nah_id_win
    int t; cin >> t;
    while (t--){
        solve();
    }
}
