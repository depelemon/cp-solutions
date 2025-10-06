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

signed main(){
	thoughtcrime
	int n, s, t; cin >> n >> s >> t;
	
	vector<vector<int>> cost(n, vector<int>(n));
	for (int i = 0; i < n; i++){
		for (int j = 0; j < n; j++){
			cin >> cost[i][j];
		}
	}
	
	vector<int> dist(n, 1e18), vis(n);
	priority_queue<pii, vector<pii>, greater<pii>> pq;
	dist[s] = 0;
	pq.push({dist[s], s});
	
	while (!pq.empty()){
		int curW = pq.top().fi;
		int u = pq.top().se;
	    pq.pop();
	
	    if (!vis[u]){
	        vis[u] = 1;

	        for (int v = 0; v < n; v++){
	        	int w = cost[u][v];
	        	if (dist[u] + w < dist[v]){
	                dist[v] = dist[u] + w;
	                pq.push({dist[v], v});
	            }
	        }
	    }
	}
	
	cout << dist[t] << "\n";
}