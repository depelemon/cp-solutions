#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0);
#define f_open n
//typedef long long ll;
#define int long long
#define pb push_back
#define fi first
#define se second
using namespace std;

int n, m;
const int MAX = 1e9;
int dp[305][305][2]; 
//dp[i][j][0] = belokan terakhir ke bawah (i+)
//dp[i][j][1] = belokan terkahir ke kanan (j+)
bool grid[305][305];

void solve(){
    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= m; j++){
            if (i == 1 && j == 1) continue;

            if (!grid[i][j]){
                dp[i][j][0] = MAX;
                dp[i][j][1] = MAX;
            }
            else{
                dp[i][j][0] = min(dp[i-1][j][0], dp[i-1][j][1]+1);
                dp[i][j][1] = min(dp[i][j-1][0]+1, dp[i][j-1][1]);
            }
        }
    }

    cout << min(dp[n][m][0], dp[n][m][1]) << "\n";
}

signed main(){
    nah_id_win
    cin >> n >> m;

    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= m; j++){
            char temp; cin >> temp;
            if (temp != '#') grid[i][j] = 1;
        }
    }

    for (int i = 0; i <= n; i++){
        dp[i][0][0] = MAX;
        dp[i][0][1] = MAX;
    }
    for (int j = 0; j <= m; j++){
        dp[0][j][1] = MAX;
        dp[0][j][0] = MAX;
    }

    dp[1][1][1] = 0; dp[1][1][0] = 0;

    solve();
}
