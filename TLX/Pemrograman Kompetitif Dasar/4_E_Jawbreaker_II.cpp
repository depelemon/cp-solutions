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
#define all(x) (x).begin(), (x).end()
using namespace std;
const int MOD = 1e9 + 7;

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

int n, m;
vector<vector<int>> grid;
vector<vector<bool>> vis;
int dirx[4] = {-1, 0, 1, 0};
int diry[4] = {0, 1, 0, -1};

int dfs(int x, int y){
	vis[x][y] = 1;

	int ret = 1;
	for (int i = 0; i < 4; i++){
		int nextX = x + dirx[i];
		int nextY = y + diry[i];
		if (nextX >= 0 && nextX < n && nextY >= 0 && nextY < m){
			if (!vis[nextX][nextY] && grid[nextX][nextY] == grid[x][y]){
				ret += dfs(nextX, nextY);
			}
		}
	}

	return ret;
}

int32_t main(){
	nah_id_win;
	cin >> n >> m;
	grid.resize(n, vector<int>(m)); vis.resize(n, vector<bool>(m, 0));
	for (int i = 0; i < n; i++){
		for (int j = 0; j < m; j++){
			cin >> grid[i][j];
		}
	}

	int ans = 0;
	for (int i = 0; i < n; i++){
		for (int j = 0; j < m; j++){
			if (!vis[i][j]){
				ans = max(ans, dfs(i, j));
			}
		}
	}

	cout << ans*(ans-1) << "\n";
}