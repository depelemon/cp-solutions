#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
//typedef long long ll;
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
using namespace std;
const int MOD = 1e9 + 7;

void freIO(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

// observation:
// a graph with n node and n egdes have exactly one cycle by PHP
// valeriu can escape indefinitely if and only if he reaches a cycle faster than marcel
// mark the node that is used by valeriu to enter the cycle
// call the node cycNode
// use dfs to mark cycNode and use bfs to find each player's shortest distance to cycNode

int n;
int cycNode; // the node used to enter the cycle
vector<bool> vis;
vector<vector<int>> adj;

bool dfs(int node, int prevNode){
    vis[node] = true;
    for(auto nextNode : adj[node]){
        if (nextNode != prevNode){
            if(vis[nextNode]){
                cycNode = nextNode;
                return true;
            }
            else if(!vis[nextNode]){
                if(dfs(nextNode, node)) return true;
            }
        }
    }
    return false;
}

int bfs(int x){
    deque <pair<int,int>> dq; // {node, dist};
    vis[x] = 1;
    dq.pb({x, 0});
    
    while(!dq.empty()){
        int node = dq.front().fi;
        int dist = dq.front().se;
        dq.pof();

        if (node == cycNode){
            return dist;
        }
        else{
            for (auto nextNode : adj[node]){
                if (!vis[nextNode]){
                    vis[nextNode] = 1;
                    dq.pb({nextNode, dist+1});
                }
            }
        }
    }
}

int32_t main(){
    nah_id_win;
	int t; cin >> t;
    while (t--){
    	cin >> n;
        int a, b; cin >> a >> b;
        
        //reset and input adj list
        cycNode = -1;
        adj.resize(n+1, vector<int>(0));
        for (int i = 1; i <= n; i++){
            int u, v; cin >> u >> v;
            adj[u].pb(v);
            adj[v].pb(u);
        }
        
        vis.assign(n+1, 0);
        dfs(b, -1); //initialize cycNode

        vis.assign(n+1, 0);
        int distA = bfs(a); //find marcel's distance to cycNode

        vis.assign(n+1, 0);
        int distB = bfs(b); //find valerio's distance to cycNode
        
        if (distA <= distB) cout << "NO\n";
        else cout << "YES\n";

        for(int i = 0; i <= n; i++) adj[i].clear();
    }
}