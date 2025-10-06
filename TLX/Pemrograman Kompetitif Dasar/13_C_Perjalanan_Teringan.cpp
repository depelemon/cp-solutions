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

signed main(){
	nah_id_win;
	int n, m; cin >> n >> m;
	
	vector<vector<int>> grid(n, vector<int>(m)), vis(n, vector<int>(m));
	for (int i = 0; i < n; i++){
		for (int j = 0; j < m; j++){
			cin >> grid[i][j];
		}
	}
	
	int si, sj, ti, tj; 
	cin >> si >> sj >> ti >> tj;
	si--; sj--; ti--; tj--;
	
	priority_queue<wlee, vector<wlee>, greater<wlee>> pq;
	pq.push({0, {si, sj}});
	
	while (!pq.empty()){
		int ucost = pq.top().fi;
		int ui = pq.top().se.fi;
		int uj = pq.top().se.se;
		pq.pop();
		
		if (!vis[ui][uj]){
			vis[ui][uj] = 1;
			
			if (ui == ti && uj == tj){
				cout << ucost << "\n";
				return 0;
			}
			
			for (int idx = 0; idx < 4; idx++){
				int vi = ui + dirx[idx];
				int vj = uj + diry[idx];
				
				if (vi >= 0 && vi < n && vj >= 0 && vj < m){
					if (grid[vi][vj] != -1){
						int vcost = max(ucost, grid[vi][vj]);
						pq.push({vcost, {vi, vj}});
					}
				}
			}
		}
	}
}