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
vector<vector<char>> grid;
vector<vector<bool>> vis;
vector<vector<bool>> visErase;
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

void erase(int x, int y){
    visErase[x][y] = 1;

	for (int i = 0; i < 4; i++){
		int nextX = x + dirx[i];
		int nextY = y + diry[i];
		if (nextX >= 0 && nextX < n && nextY >= 0 && nextY < m){
			if (!visErase[nextX][nextY] && grid[nextX][nextY] == grid[x][y]){
				erase(nextX, nextY);
			}
		}
	}

	grid[x][y] = '.';
}

void fall(int r, int c){
    int switch_r = r;

    while (switch_r < n-1 && grid[switch_r + 1][c] == '.'){
        switch_r++;
    }

    if (switch_r != r){
		grid[switch_r][c] = grid[r][c];
    	grid[r][c] = '.';
	}
}

int32_t main(){
	nah_id_win;
	cin >> n >> m;
	grid.resize(n, vector<char>(m)); 
    vis.resize(n, vector<bool>(m, 0));
    visErase.resize(n, vector<bool>(m, 0));
	for (int i = 0; i < n; i++){
		for (int j = 0; j < m; j++){
			cin >> grid[i][j];
		}
	}
	
	pair<int, pair<int,int>> ans = {-1, {-1,-1}}; //{val, {x,y}}
	for (int i = 0; i < n; i++){
		for (int j = 0; j < m; j++){
			if (!vis[i][j]){
                int cur = dfs(i, j);
				if (cur > ans.fi){
                    ans.fi = cur;
                    ans.se.fi = i; ans.se.se = j;
                }
			}
		}
	}

	erase(ans.se.fi, ans.se.se);

    for (int i = n-1; i >= 0; i--){
		for (int j = m-1; j >= 0; j--){
			if (grid[i][j] != '.'){
                fall(i, j);
            }
		}
	}

	for (int i = 0; i < n; i++){
		for (int j = 0; j < m; j++){
			cout << grid[i][j] << " ";
		}
        cout << "\n";
	}
}