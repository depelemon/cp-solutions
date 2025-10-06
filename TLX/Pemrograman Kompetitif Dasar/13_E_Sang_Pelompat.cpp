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
#define wlee pair<int, pii>
#define all(x) (x).begin(), (x).end()
using namespace std;
const int MOD = 1e9 + 7;

int dirx[4] = {0, -1, 0, 1};
int diry[4] = {-1, 0, 1, 0};
int dir[4] = {'L', 'U', 'R', 'D'};

int n, m;
bool inbound(int vi, int vj){
	return (vi >= 0 && vi < n && vj >= 0 && vj < m);
}

signed main(){
	//nah_id_win;
	string s; cin >> s;
	cin >> n >> m;
	
	int si, sj, ti, tj; 
	vector<vector<char>> grid(n, vector<char>(m));
	vector<vector<int>> vis(n, vector<int>(m)), dist(n, vector<int>(m, 1e9));
	for (int i = 0; i < n; i++){
		for (int j = 0; j < m; j++){
			cin >> grid[i][j];
			if (grid[i][j] == 'S') si = i, sj = j;
			if (grid[i][j] == 'T') ti = i, tj = j;
		}
	}
	
	priority_queue<wlee, vector<wlee>, greater<wlee>> pq;
	dist[si][sj] = 0;
	pq.push({0, {si, sj}});
	
	while (!pq.empty()){
		int ucost = pq.top().fi;
		int ui = pq.top().se.fi;
		int uj = pq.top().se.se;
		pq.pop();
		
		if (!vis[ui][uj]){
			vis[ui][uj] = 1;
		
			for (int idx = 0; idx < 4; idx++){
				int vcost = ucost;
				int vi = ui + dirx[idx];
				int vj = uj + diry[idx];
				
				while (inbound(vi, vj) && grid[vi][vj] == '.'){
					vcost = ucost + 1;
					vi += dirx[idx];
					vj += diry[idx];
				}
				
				if (inbound(vi, vj) && vcost < dist[vi][vj]){
					dist[vi][vj] = vcost;
					pq.push({dist[vi][vj], {vi, vj}});
				}
			}
		}
	}
	
	cout << ((dist[ti][tj] == 1e9)? -1 : dist[ti][tj]) << "\n";
}