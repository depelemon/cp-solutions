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
int n, m;
vector<vector<char>> grid;

int dfs(int direction, int ui, int uj){
	if (ui < 0 || ui >= n || uj < 0 || uj >= m) return 0;
	if (grid[ui][uj] != '*') return 0;
	int vi = ui + dirx[direction], vj = uj + diry[direction];
	return 1 + dfs(direction, vi, vj);
}

signed main(){
	thoughtcrime
	cin >> n >> m;
	grid.resize(n, vector<char>(m));
	
	int stars = 0;
	for (int i = 0; i < n; i++){
		for (int j = 0; j < m; j++){
			cin >> grid[i][j];
			if (grid[i][j] == '*') stars++;
		}
	}
	
	
	for (int i = 1; i < n-1; i++){
		for (int j = 1; j < m-1; j++){
			if (grid[i][j] == '*' && grid[i+1][j] == '*' && grid[i][j+1] == '*' && grid[i][j-1] == '*' && grid[i-1][j] == '*'){
				int sum = 0;
				for (int dx = 0; dx < 4; dx++){
					int ii = i + dirx[dx], jj = j + diry[dx];
					sum += dfs(dx, ii, jj);
				}
				
				if (sum+1 == stars) cout << "YES\n";
				else cout << "NO\n";
				return 0;
			}
		}
	}
	
	cout << "NO\n";
}