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
int pref[2005][2005]; //pref[x][y] = sum(dp[i][j]) untuk semua x <= i <= n, y <= j <= m
int a[2005][2005];

int32_t main(){
	nah_id_win;
	int n, m; cin >> n >> m;
	for (int i = 1; i <= n; i++){
		for (int j = 1; j <= m; j++){
			cin >> a[i][j];
		}
	}

	for (int i = n; i > 0; i--){
		for (int j = m; j > 0; j--){
			if (i == n && j == m){
				dp[i][j] = pref[i][j] = 1;
				continue;
			}
			int x = min(n, i+a[i][j]);
			int y = min(m, j+a[i][j]);

			pref[i][j] = (pref[i][j] + (pref[i+1][j] + pref[i][j+1]) % MOD) % MOD; 
			pref[i][j] = ((pref[i][j] + MOD) - pref[i+1][j+1]) % MOD;

			dp[i][j] = pref[i][j];

			dp[i][j] = ((dp[i][j] + MOD) - pref[x+1][j]) % MOD;
			dp[i][j] = ((dp[i][j] + MOD) - pref[i][y+1]) % MOD;
			dp[i][j] = (dp[i][j] + pref[x+1][y+1]) % MOD;

			pref[i][j] = (pref[i][j] + dp[i][j]) % MOD;
		}
	}

	cout << dp[1][1] << "\n";
}