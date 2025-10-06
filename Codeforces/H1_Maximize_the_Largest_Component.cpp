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

// int dirx[8] = {0, -1, -1, -1, 0, 1, 1, 1};
// int diry[8] = {-1, -1, 0, 1, 1, 1, 0, -1};

int n, m; 
map<pii, pii> par;
vector<vector<int>> sz;

pii findRep(pii u){
    if (par[u] == u) return u;
    par[u] = findRep(par[u]);
    return par[u];
}

void join(pii a, pii b){
    pii repA = findRep(a); pii repB = findRep(b);
    par[repA] = repB;
}

bool connected(pii a, pii b){
	pii repA = findRep(a); pii repB = findRep(b);
    return (repA == repB);
}

int dfs1(int ui, int uj, vector<vector<char>> &grid, vector<vector<int>> &vis){
	vis[ui][uj] = 1;
	
	int ret = 1;
	for (int i = 0; i < 4; i++){
		int vi = ui + dirx[i];
		int vj = uj + diry[i];
		if (vi >= 0 && vi < n && vj >= 0 && vj < m){
			if (!vis[vi][vj] && grid[vi][vj] == '#'){
				ret += dfs1(vi, vj, grid, vis);
			}
		}
	}

	return ret;
}

void dfs2(int ui, int uj, vector<vector<char>> &grid, vector<vector<int>> &vis, int val){
	vis[ui][uj] = 1;
	sz[ui][uj] = val;
	
	for (int i = 0; i < 4; i++){
		int vi = ui + dirx[i];
		int vj = uj + diry[i];
		if (vi >= 0 && vi < n && vj >= 0 && vj < m){
			if (!vis[vi][vj] && grid[vi][vj] == '#'){
				join({vi, vj}, {ui, uj});
				dfs2(vi, vj, grid, vis, val);
			}
		}
	}
}

void solve(){
	//cout << "tc-----------\n";
	cin >> n >> m;
	
	sz.resize(n, vector<int>(m));
	
	vector<vector<char>> grid(n, vector<char>(m));
	for (int i = 0; i < n; i++){
		for (int j = 0; j < m; j++){
			cin >> grid[i][j];
		}
	}
	
	vector<vector<int>> vis1(n, vector<int>(m)),  vis2(n, vector<int>(m));
	
	for (int i = 0; i < n; i++){
		for (int j = 0; j < m; j++){
			if (grid[i][j] == '#') par[{i, j}] = {i, j};
			//else par[{i, j}] = {-1, -1};
		}
	}
		
	int ans = 0;
	for (int i = 0; i < n; i++){
		for (int j = 0; j < m; j++){
			if (!vis1[i][j] && grid[i][j] == '#'){
				int curSz = dfs1(i, j, grid, vis1);
				ans = max(ans, curSz);
				dfs2(i, j, grid, vis2, curSz);
			}
		}
	}
	
	// cout << "sz debug\n";
	// for (int i = 0; i < n; i++){
		// for (int j = 0; j < m; j++){
			// cout << sz[i][j] << " ";
		// }
		// cout << "\n";
	// }
	// cout << "\n";
// 	
	// cout << "par debug\n";
	// for (int i = 0; i < n; i++){
		// for (int j = 0; j < m; j++){
			// cout << "{" << par[{i, j}].fi << "," << par[{i, j}].se << "} ";
		// }
		// cout << "\n";
	// }
	// cout << "\n";
	
	//bruteforce rows
	for (int i = 0; i < n; i++){
		set<pii> curElement;
		int surplus = 0;
		for (int j = 0; j < m; j++){
			if (grid[i][j] == '#'){
				curElement.insert(par[{i, j}]);
			}
			else{
				surplus++;
				for (int idx = 0; idx < 4; idx++){
					int vi = i + dirx[idx];
					int vj = j + diry[idx];
					if (vi >= 0 && vi < n && vj >= 0 && vj < m){
						if (grid[vi][vj] == '#'){
							curElement.insert(par[{vi, vj}]);
						}
					}
				}
			}
		}
		int curSz = 0;
		for (auto &[x, y] : curElement){
			curSz += sz[x][y];
		}
		
		ans = max(ans, curSz + surplus);
	}
	
	//bruteforce columns
	for (int j = 0; j < m; j++){
		set<pii> curElement;
		int surplus = 0;
		for (int i = 0; i < n; i++){
			if (grid[i][j] == '#'){
				curElement.insert(par[{i, j}]);
			}
			else{
				surplus++;
				for (int idx = 0; idx < 4; idx++){
					int vi = i + dirx[idx];
					int vj = j + diry[idx];
					if (vi >= 0 && vi < n && vj >= 0 && vj < m){
						if (grid[vi][vj] == '#'){
							curElement.insert(par[{vi, vj}]);
						}
					}
				}
			}
		}
		int curSz = 0;
		for (auto &[x, y] : curElement){
			curSz += sz[x][y];
		}
		
		ans = max(ans, curSz + surplus);
	}
	
	//cout << "\n";
	// cout << par[{0, 4}].fi << " " << par[{0, 4}].se << "\n";
	// cout << par[{1, 4}].fi << " " << par[{1, 4}].se << "\n";
	// cout << par[{2, 4}].fi << " " << par[{2, 4}].se << "\n";
	
	// pii dbg = findRep({2, 0});
	// cout << dbg.fi << " " << dbg.se << "\n";
	
	cout << ans << "\n";
	par.clear();
	sz.clear();
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}