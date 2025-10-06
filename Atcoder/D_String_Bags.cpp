#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0);
#define f_open freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout);
//typedef long long ll;
#define int long long
#define pb push_back
#define fi first
#define se second
using namespace std;

const int INF = 1e9 + 7;
string t, s;
int dp[105][105];
int tl, sl, n;

//check if string s coincides with the remaining |t| - k characters of string t.
bool check(int k){
    for(int l = 0; l < sl; l++){
        if(t[k+l]!=s[l]){
            return false;
        }
    }
    return true;
}
 
signed main(){
    nah_id_win
    cin >> t; cin >> n;
    tl = t.length();

    //initialization
    for(int i = 0; i < 105; i++){
        for(int j = 0; j < 105; j++){
            dp[i][j] = INF;
        }
    }
    dp[0][0] = 0;

    //dp
    for (int i = 1; i <= n; i++){
        for(int j = 0; j < 105; j++){
            dp[i][j] = dp[i-1][j];
        }

        //iterate through bag
        int a; cin >> a;
        for (int j = 1; j <= a; j++){
            cin >> s;
            sl = s.length();

            //iterate through string
            for (int k = 0; k + sl <= tl; k++){
                if (check(k)) dp[i][k+sl]=min(dp[i][k+sl],dp[i-1][k]+1);
            }
        }
    }

    // for (int i = 0; i <= n; i++){
    //     for (int k = 0; k <= tl; k++){
    //         cout << dp[i][k] << " ";
    //     }
    //     cout << "\n";
    // }

    cout << ((dp[n][tl] > 5e8)? -1 : dp[n][tl]) << "\n";
}