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
#define balls pair<pii, bool>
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
	vector<vector<int>> dist(n+1, vector<int>(2, 1e18));

    for (int i = 0; i < m; i++){
        int u, v, w; cin >> u >> v >> w;
        adj[u].pb({v, w});
    }

    priority_queue<balls, vector<balls>, greater<balls>> pq; //{dist to node, node}
    dist[1][0] = 0, dist[1][1] = 0;
    pq.push({{dist[1][1], 1}, 1});
    
    while (!pq.empty()){
        int curW = pq.top().fi.fi; //only used for heap sorting
        int u = pq.top().fi.se;
        bool t = pq.top().se;
        pq.pop();
		
		if (curW == dist[u][t]){
			if (t){
	        	for (auto &[v, w] : adj[u]){
	                if (dist[u][1] + w/2 < dist[v][0]){
	                    dist[v][0] = dist[u][1] + w/2;
	                    pq.push({{dist[v][0], v}, 0});
	                }
	            }
			}
			
			for (auto &[v, w] : adj[u]){
	            if (dist[u][t] + w < dist[v][t]){
	                dist[v][t] = dist[u][t] + w;
	                pq.push({{dist[v][t], v}, t});
	            }
	        }
		}
    }
    
    // for (int i = 1; i <= n; i++){
    	// cout << dist[i][0] << " ";
    // }
    // cout << "\n";
    // for (int i = 1; i <= n; i++){
    	// cout << dist[i][1] << " ";
    // }
    // cout << "\n";
    
    cout << dist[n][0] << "\n";
}