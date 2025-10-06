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
#define pii pair<int,int>
#define all(x) (x).begin(), (x).end()
using namespace std;
const int MOD = 1e9 + 7;

int dirx[4] = {0, -1, 0, 1};
int diry[4] = {-1, 0, 1, 0};
int dir[4] = {'L', 'U', 'R', 'D'};

signed main(){
	nah_id_win;
	int n, m, q; cin >> n >> m >> q;
	
	vector<vector<int>> dp(n+1, vector<int>(n+1, 1e18));
	for (int i = 1; i <= n; i++) dp[i][i] = 0;
	
	for (int i = 0; i < m; i++){
		int u, v, w; cin >> u >> v >> w;
		dp[u][v] = min(dp[u][v], w);
		dp[v][u] = min(dp[u][v], w);
	}
	
	for (int k = 1; k <= n; k++){
		for (int i = 1; i <= n; i++){
			for (int j = 1; j <= n; j++){
				dp[i][j] = min(dp[i][j], dp[i][k] + dp[k][j]);
			}
		}
	}

	for (int i = 0; i < q; i++){
		int a, b; cin >> a >> b;
		cout << ((dp[a][b] == 1e18)? -1 : dp[a][b]) << "\n";
	}
}