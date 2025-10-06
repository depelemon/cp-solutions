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
int dp[505][505];
int grid[505][505];

int solve(int i, int j){
	if (i > n || j < 1 || j > m) return 0;
	if (dp[i][j] != -1) return dp[i][j];

	int ret = 0;
	if(grid[i+1][j] != -1){
		ret = solve(i+1, j);
	}
	else{
		int lj = j-1;
		int rj = j+1;
		while (grid[i+1][lj] == -1) lj--;
		while (grid[i+1][rj] == -1) rj++;
		ret = 1 + solve(i, lj) + solve(i, rj);
	}

	dp[i][j] = ret;
	return ret;
}

signed main(){
	nah_id_win;
	cin >> n >> m;
	for (int i = 0; i <= n; i++){
		for (int j = 0; j <= m; j++){
			dp[i][j] = -1;
		}
	}

	int batu; cin >> batu;
	for (int b = 0; b < batu; b++){
		int v1, h1, v2, h2; cin >> v1 >> h1 >> v2 >> h2;
		for (int i = v1; i <= v2; i++){
			for (int j = h1; j <= h2; j++){
				grid[i][j] = -1;
			}
		}
	}

	int ans = 0;
	for (int j = 1; j <= m; j++){
		ans = max(ans,solve(0, j));
	}	

	cout << ans << "\n";
}