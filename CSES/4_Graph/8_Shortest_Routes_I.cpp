#include <bits/stdc++.h>
#define thoughtcrime ios_base::sync_with_stdio(0); cin.tie(0);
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
char dir[4] = {'L', 'U', 'R', 'D'};

signed main(){
	thoughtcrime
	int n, m; cin >> n >> m;
	
	vector<vector<pii>> adj(n+1);
	vector<int> dist(n+1, 1e18), vis(n+1);
	for (int i = 0; i < m; i++){
		int u, v, w; cin >> u >> v >> w;
		adj[u].pb({v, w});
	}
	
	priority_queue<pii, vector<pii>, greater<pii>> pq;
	
	dist[1] = 0;
	pq.push({dist[1], 1});
	while (!pq.empty()){
		int u = pq.top().se;
		pq.pop();
		
		if (!vis[u]){
			vis[u] = 1;
			
			for (auto &[v, w] : adj[u]){
				if (dist[v] >= dist[u] + w){
					dist[v] = dist[u] + w;
					pq.push({dist[v], v});
				}
			}
		}
	}
	
	for (int i = 1; i <= n; i++){
		cout << dist[i] << " ";
	}
}