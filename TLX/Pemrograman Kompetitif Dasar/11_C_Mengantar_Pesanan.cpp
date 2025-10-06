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
	
	vector<vector<int>> dp(n+1, vector<int>(n+1, 1e9));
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
	
	vector<int> path(q); for (auto &x : path) cin >> x;
	
	int ans = 0;
	for (int i = 1; i < q; i++){
		ans += dp[path[i-1]][path[i]];
	}
	
	cout << ans << "\n";
}

/*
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

int n, m, q; 

int dijkstra(int start, int target, vector<vector<pii>> &adj){
	priority_queue<pii, vector<pii>, greater<pii>> pq;
	vector<bool> vis(n+1);
    vector<int> dist(n+1, 1e9);
    
    dist[start] = 0;
    pq.push({dist[start], start});
    
    while (!pq.empty()){
        int curW = pq.top().fi;
        int u = pq.top().se;
        pq.pop();

        if (!vis[u]){
            vis[u] = 1;
            
            if (u == target) return dist[u];

            for (auto &[v, w] : adj[u]){
                if (dist[u] + w < dist[v]){

                    dist[v] = dist[u] + w;
                    pq.push({dist[v], v});
                }
            }
        }
    }

    return dist[target];
}

signed main(){
	nah_id_win;
	cin >> n >> m >> q;
	
	vector<vector<int>> matrix(n+1, vector<int>(n+1, 1e9));
	for (int i = 1; i <= n; i++) matrix[i][i] = 0;
	for (int i = 0; i < m; i++){
		int u, v, w; cin >> u >> v >> w;
		matrix[u][v] = min(matrix[u][v], w);
		matrix[v][u] = min(matrix[u][v], w);
	}
	
	vector<vector<pii>> adj(n+1);
	for (int u = 1; u <= n; u++){
		for (int v = 1; v <= n; v++){
			if (u != v && matrix[u][v] != 1e9 && matrix[v][u] != 1e9){
				adj[u].pb({v, matrix[u][v]});
				adj[v].pb({u, matrix[v][u]});
			}
		}
	}
	
	vector<int> path(q); for (auto &x : path) cin >> x;
	
	int ans = 0;
	for (int i = 1; i < q; i++){
		ans += dijkstra(path[i-1], path[i], adj);
	}
	
	cout << ans << "\n";
}
*/