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
	int n, m; cin >> n >> m;
	
	vector<int> ans;
	vector<vector<int>> adj(n+1);
	vector<int> prev(n+1, -1); //also functions as vis
	queue<int> q;
	
	for (int i = 1; i <= m; i++){
		int u, v; cin >> u >> v;
		adj[u].pb(v);
		adj[v].pb(u);
	}
	
	q.push(1); prev[1] = 0;
	while (!q.empty()){
		int u = q.front();
		q.pop();
				
		for (auto &v : adj[u]){
			if (prev[v] == -1){
				prev[v] = u;
				q.push(v);
			}
		}
	}
	
	if (prev[n] == -1){
		cout << "IMPOSSIBLE\n";
		return 0;
	}
	
	int u = n;
	while (prev[u] != -1){
		ans.pb(u);
		u = prev[u];
	}
	reverse(all(ans));
	
	cout << ans.size() << "\n";
	for (auto &x : ans) cout << x << " ";
}