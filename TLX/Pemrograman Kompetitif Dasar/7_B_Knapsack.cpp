#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
#define ull unsigned long long
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
#define all(x) (x).begin(), (x).end()
using namespace std;
const int MOD = 1e9 + 7;

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

int dp[2005][2005];
int w[2005];
int v[2005];

int32_t main(){
	nah_id_win;
	int n, m; cin >> m >> n;
	for (int i = 1; i <= n; i++){
		cin >> w[i] >> v[i];
	}

	for (int i = n; i >= 1; i--){
		for (int j = 0; j <= m; j++){
			dp[i][j] = dp[i+1][j];
            if (j >= w[i]) dp[i][j] = max(dp[i][j], dp[i+1][j-w[i]] + v[i]);
		}
	}

	// for (int i = 0; i <= n; i++){
	// 	for (int j = 0; j <= m; j++){
	// 		cout << dp[i][j] << " ";
	// 	}
	// 	cout << "\n";
	// }

	int j = m;
    for (int i = m; i >= 0; i--){
        if (dp[1][i] == dp[1][m]) j = i;
    }
    for (int i = 1; i <= n; i++){
        if (dp[i][j] == dp[i+1][j-w[i]] + v[i]) {
            cout << i << "\n";
            j -= w[i];
        }
    }
}