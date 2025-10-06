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
	int n; cin >> n;
	
	vector<int> dist(n+1, 1e9), pred(n+1, -1), vis(n+1);
	vector<vector<pii>> adj(n+1, vector<pii>(0));
	
	for (int i = 1; i <= n; i++){
		for (int j = 1; j <= n; j++){
			int w; cin >> w;
			if (i != j){
				adj[i].pb({j, w});
				adj[j].pb({i, w});
			}
		}
	}	
	
	priority_queue<pii, vector<pii>, greater<pii>> pq;
	dist[1] = 0;
	pq.push({dist[1], 1});
	
	while (!pq.empty()){
		int curw = pq.top().fi;
		int u = pq.top().se; 
		pq.pop();
		
		if (!vis[u]){
			vis[u] = 1;
			
			for (auto [v, w] : adj[u]){
                if (w < dist[v] && !vis[v]){
                    pred[v] = u;
                    dist[v] = w;
                    pq.push({dist[v], v});
                }
            }
		}
	}
	
	int mst = 0;
    for (int i = 1; i <= n; i++){
    	if (pred[i] != -1) mst += dist[i];
    }
    
    cout << mst << "\n";
}