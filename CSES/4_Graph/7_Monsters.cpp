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

int n, m; 
int yourTime;
int si, sj, ti, tj;
vector<vector<int>> dirTo;
vector<vector<char>> grid;

void bfsFindYourDistance(){
	queue<pair<pii, int>> q; //{{i, j}, d}
	vector<vector<int>> vis(n, vector<int>(m));
	q.push({{si, sj}, 0});
	vis[si][sj] = 1;
	
	while (!q.empty()){
		int ui = q.front().fi.fi;
		int uj = q.front().fi.se;
		int d = q.front().se;
		q.pop();
		
		if (ui == 0 || ui == n-1 || uj == 0 || uj == m-1){
			ti = ui; tj = uj;
			yourTime = d;
			return;
		}
		
		for (int i = 0; i < 4; i++){
			int vi = ui + dirx[i];
			int vj = uj + diry[i];
			
			if (vi >= 0 && vi < n && vj >= 0 && vj < m){
				if (grid[vi][vj] != '#' && grid[vi][vj] != 'M' && !vis[vi][vj]){
					vis[vi][vj] = 1;
					dirTo[vi][vj] = i;
					q.push({{vi, vj}, d+1});
				}
			}
		}
	}
	
	cout << "NO\n";
	exit(0);
}

void bfsFindMonsterDistance(){
	queue<pair<pii, int>> q; //{{i, j}, d}
	vector<vector<int>> vis(n, vector<int>(m));
	q.push({{ti, tj}, 0});
	vis[ti][tj] = 1;
	
	while (!q.empty()){
		int ui = q.front().fi.fi;
		int uj = q.front().fi.se;
		int d = q.front().se;
		q.pop();
		
		if (grid[ui][uj] == 'M' && d <= yourTime){
			cout << "ui uj " << ui << " " << uj << "\n";
			cout << "NOO\n";
			exit(0);
		}
		
		for (int i = 0; i < 4; i++){
			int vi = ui + dirx[i];
			int vj = uj + diry[i];
			
			if (vi >= 0 && vi < n && vj >= 0 && vj < m){
				if (grid[vi][vj] != '#' && !vis[vi][vj]){
					vis[vi][vj] = 1;
					q.push({{vi, vj}, d+1});
				}
			}
		}
	}
}

signed main(){
	thoughtcrime
	cin >> n >> m;
	
	dirTo.resize(n, vector<int>(m, -1));
	grid.resize(n, vector<char>(m));
	for (int i = 0; i < n; i++){
		for (int j = 0; j < m; j++){
			cin >> grid[i][j];
			if (grid[i][j] == 'A'){
				si = i; sj = j;
			}
		}
	}	
	
	bfsFindYourDistance();
	bfsFindMonsterDistance();
	
	cout << "ti tj " << ti << " " << tj << "\n";

	cout << "YES\n";
	vector<char> ans;
 	
	int ui = ti, uj = tj;
	while (dirTo[ui][uj] != -1){
		int idx = dirTo[ui][uj];
		ans.pb(dir[idx]);
		ui -= dirx[idx];
		uj -= diry[idx];
	}
	
	reverse(all(ans));
	cout << ans.size() << "\n";
	for (auto &x : ans) cout << x;
}