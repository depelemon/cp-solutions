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

int n;

void dfs(int ui, int uj, vector<vector<char>> &grid, vector<vector<int>> &vis){
	vis[ui][uj] = 1;
	
	for (int i = 0; i < 4; i++){
		int vi = ui + dirx[i];
		int vj = uj + diry[i];
		
		if (vi >= 0 && vi < 2 && vj >= 0 && vj < n){
			vj += (((grid[vi][vj] == '>')? 1 : -1));
			if (!vis[vi][vj]){
				dfs(vi, vj, grid, vis);
			}
		}
	}
}

void solve(){
	cin >> n;
	vector<vector<char>> grid(2, vector<char>(n));
	for (int i = 0; i < 2; i++){
		for (int j = 0; j < n; j++){
			cin >> grid[i][j];
		}
	}
	
	vector<vector<int>> vis(2, vector<int>(n));
	dfs(0, 0, grid, vis);
	
	cout << ((vis[2-1][n-1])? "YES\n" : "NO\n");
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}