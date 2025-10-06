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

void add(int &sum, int &x, int &y, int &z){
	sum = x;
	sum = (sum + y) % MOD;
	sum = (sum + z) % MOD;
}

signed main(){
	thoughtcrime
	int n; cin >> n;
	vector<vector<int>> dp(2, vector<int>(4));
	dp[0][3] = 1;
	
	for (int idx = 1; idx <= n; idx++){
		int i = idx % 2;
		int ii = (idx+1) % 2;
		add(dp[i][0], dp[ii][1], dp[ii][2], dp[ii][3]);
		add(dp[i][1], dp[ii][0], dp[ii][2], dp[ii][3]);
		add(dp[i][2], dp[ii][0], dp[ii][1], dp[ii][3]);
		add(dp[i][3], dp[ii][0], dp[ii][1], dp[ii][2]);
	}
	
	cout << dp[n%2][3] << "\n";
}