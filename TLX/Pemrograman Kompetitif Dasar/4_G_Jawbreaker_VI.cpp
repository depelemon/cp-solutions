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

int n, m;
int dirx[4] = {0, -1, 0, 1};
int diry[4] = {-1, 0, 1, 0};
int dir[4] = {'L', 'U', 'R', 'D'};

//simulasi ambil dan erase secara dfs
int erase(int ui, int uj, vector<vector<char>> &grid, vector<vector<int>> &vis){
	vis[ui][uj] = 1;

	int ret = 1;
	for (int i = 0; i < 4; i++){
		int vi = ui + dirx[i];
		int vj = uj + diry[i];
		if (vi >= 0 && vi < n && vj >= 0 && vj < m){
			if (!vis[vi][vj] && grid[vi][vj] == grid[ui][uj]){
				ret += erase(vi, vj, grid, vis);
			}
		}
	}

	grid[ui][uj] = '.';
	return ret;
}

void fall(int r, int c, vector<vector<char>> &grid){
    int switch_r = r;

    while (switch_r < n-1 && grid[switch_r + 1][c] == '.'){
        switch_r++;
    }

    if (switch_r != r){
		grid[switch_r][c] = grid[r][c];
    	grid[r][c] = '.';
	}
}

void runtuhkan(vector<vector<char>> &grid){
	for (int i = n-1; i >= 0; i--){
		for (int j = m-1; j >= 0; j--){
			if (grid[i][j] != '.'){
				fall(i, j, grid);
			}
		}
	}
}

int brute(vector<vector<char>> &grid, int depth){
	if (depth > 2) return 0;
	
	vector<vector<int>> vis(n, vector<int>(m));
	int ret = 0;
	
	//bruteforce semua connected component
	for (int r = 0; r < n; r++){
		for (int c = 0; c < m; c++){
			if (!vis[r][c] && grid[r][c] != '.'){
				vector<vector<char>> tempGrid = grid;
				
				int cur = erase(r, c, tempGrid, vis);
				cur *= (cur-1);
				
				//kalau cur == 0 berarti cuma keambil 1 bola, abaikan
				if (cur){
					runtuhkan(tempGrid);
					ret = max(ret, cur + brute(tempGrid, depth+1));
				}
			}
		}
	}
	
	return ret;
}


signed main(){
	nah_id_win;
	cin >> n >> m;
	vector<vector<char>> grid(n, vector<char>(m));

	for (int i = 0; i < n; i++){
		for (int j = 0; j < m; j++){
			cin >> grid[i][j];
		}
	}
	
	cout << brute(grid, 1) << "\n";
}