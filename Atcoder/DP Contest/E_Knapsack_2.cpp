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
using namespace std;
const int MOD = 1e9 + 7;

int dirx[4] = {0, -1, 0, 1};
int diry[4] = {-1, 0, 1, 0};
int dir[4] = {'L', 'U', 'R', 'D'};

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

const int maxv = 1e5+5;

signed main(){
	nah_id_win;
	int n, W; cin >> n >> W;
	vector<int> w(n+1), v(n+1);
	for (int i = 1; i <= n; i++){
		cin >> w[i] >> v[i];
	}
	
	vector<vector<int>> dp(n+1, vector<int>(maxv, 1e18));
	//dp[i][j] = min weight used to attain j values with only first i items
	dp[0][0] = 0;
	
	for (int i = 1; i <= n; i++){
		for (int j = 0; j < maxv; j++){
			dp[i][j] = dp[i-1][j];
			if (j >= v[i]){
				dp[i][j] = min(dp[i][j], dp[i-1][j-v[i]] + w[i]);
			}
		}
	}

	for (int j = maxv-1; j >= 0; j--){
		if (dp[n][j] <= W){
			cout << j << "\n";
			return 0;
		}
	}
}