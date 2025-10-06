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
#define mew pair<int, pii>
using namespace std;
const int MOD = 1e9 + 7;

int dirx[4] = {0, -1, 0, 1};
int diry[4] = {-1, 0, 1, 0};
char dir[4] = {'L', 'U', 'R', 'D'};

const int N = 1005;
int dist[N][N][4], vis[N][N][4];
char grid[N][N];

signed main(){
	nah_id_win;
	int n, m; cin >> n >> m;
	
	for (int ii = 0; ii < 4; ii++){
		for (int i = 0; i <= n; i++){
			for (int j = 0; j <= m; j++){
				dist[i][j][ii] = 1e9;
			}
		}
	}
	
	for (int i = 1; i <= n; i++){
		for (int j = 1; j <= m; j++){
			cin >> grid[i][j];
		}
	}
	
	queue<mew> q;
	dist[n][m][0] = 0;
	q.push({0, {n, m}});
	
	while (!q.empty()){
		int ui = q.front().se.fi;
		int uj = q.front().se.se;
		int ldir = q.front().fi;
		q.pop();
		
		if (ui == 1 && uj == 0 && ldir == 0) break;
		
		if (!vis[ui][uj][ldir]){
			// cout << "ui " << ui << " uj " << uj;
			// cout << " last " << dir[ldir] << " dist ";
			// cout << dist[ui][uj][ldir] << "\n";
            vis[ui][uj][ldir] = 1;
            
            int vi, vj;
            vi = ui + dirx[ldir];
			vj = uj + diry[ldir];
			if (vi >= 0 && vi <= n && vj >= 0 && vj <= m){
				if (dist[ui][uj][ldir] + 0 < dist[vi][vj][ldir]){
                    dist[vi][vj][ldir] = dist[ui][uj][ldir] + 0;
                    q.push({ldir, {vi, vj}});
                }
			}
            
            if (grid[ui][uj] == '#'){
				for (int i = 0; i < 4; i++){
					vi = ui + dirx[i];
					vj = uj + diry[i];
					if (vi >= 0 && vi <= n && vj >= 0 && vj <= m){
						if (dist[ui][uj][ldir] + 1 < dist[vi][vj][i]){
		                    dist[vi][vj][i] = dist[ui][uj][ldir] + 1;
		                    q.push({i, {vi, vj}});
		                }
					}
				}
			}
        }
	}
	
	// for (int ii = 0; ii < 4; ii++){
		// cout << (char) dir[ii] << "\n";
		// for (int i = 1; i <= n; i++){
			// for (int j = 1; j <= m; j++){
				// cout << dist[i][j][ii] << " ";
			// }
			// cout << "\n";
		// }
		// cout << "\n\n";
	// }
	
	cout << (dist[1][0][0] == 1e9? -1 : dist[1][0][0]) << "\n";
}