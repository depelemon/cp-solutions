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
const int MOD = 1e9;

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

int price[105];
bool vis[105][100005];
int memo[105][100005];
vector<int> adj[105];

int dp(int u, int p, int m){
	if (vis[u][m]) return memo[u][m];

	int ret = 0;
	for (auto &v : adj[u]){
		if (v != p){
			ret += dp(v, u, m);
			ret %= MOD;

			if (m >= price[v]){
				ret += 1 + dp(v, u, m-price[v]);
				ret %= MOD;
			}
		}
	}
	
	vis[u][m] = 1;
	memo[u][m] = ret;
	return ret;
}

int32_t main(){
	nah_id_win;
	int n, m; cin >> n >> m;
	
	for (int i = 1; i <= n; i++){
		cin >> price[i];
	} 
	for(int i = 1; i <= n-1; i++){
		int u, v; cin >> u >> v;
		adj[u].pb(v); adj[v].pb(u);
	}

	for (int i = 1; i <= m; i++){
		int ans = dp(1, -1, i);
		if (i >= price[1]){
			ans += 1 + dp(1, -1, i-price[1]);
			ans %= MOD;
		}

		cout << ans << "\n";
	}
}
//makasih mas b