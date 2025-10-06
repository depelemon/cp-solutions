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

int n, m;
vector<vector<char>> grid;
vector<vector<int>> vis;

void dfs(int ui, int uj){
	vis[ui][uj] = 1;
	
	for (int i = 0; i < 4; i++){
		int vi = ui + dirx[i];
		int vj = uj + diry[i];
		
		if (vi >= 0 && vi < n && vj >= 0 && vj < m){
			if (!vis[vi][vj] && grid[vi][vj] != '#'){
				dfs(vi, vj);
			}
		}
	}
}

signed main(){
	nah_id_win;
	cin >> n >> m; 
	grid.resize(n, vector<char>(m));
	vis.resize(n, vector<int>(m));
	
	for (int i = 0; i < n; i++){
		for (int j = 0; j < m; j++){
			cin >> grid[i][j];
		}
	}
	
	int rooms = 0;
	for (int i = 0; i < n; i++){
		for (int j = 0; j < m; j++){
			if (!vis[i][j] && grid[i][j] != '#'){
				rooms++; dfs(i, j);
			}
		}
	}
	
	cout << rooms << "\n";
}