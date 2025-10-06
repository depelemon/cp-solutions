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

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

signed main(){
	thoughtcrime 
	with_this_treasure_i_summon("pails");
	
	int x, y, m; cin >> x >> y >> m;
	vector<int> dp(m+1); dp[0] = 1;
	int ans = 0;
	for (int i = 1; i <= m; i++){
		if (i >= x) dp[i] |= dp[i-x];
		if (i >= y) dp[i] |= dp[i-y];
		if (dp[i]) ans = i;
	}
	cout << ans << "\n";
}