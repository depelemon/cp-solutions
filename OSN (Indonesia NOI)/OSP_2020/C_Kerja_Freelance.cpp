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

signed main(){
	thoughtcrime
	int n; cin >> n;
	
	int mxe = 0;
	vector<int> start(n+1), end(n+1), value(n+1);
	for (int i = 1; i <= n; i++){
		cin >> start[i] >> end[i] >> value[i];
		mxe = max(mxe, end[i]);
	}
	
	vector<vector<pii>> table(mxe+1);
	for (int i = 1; i <= n; i++){
		table[end[i]].pb({start[i], value[i]});
	}
	
	vector<int> dp(mxe+1);
	for (int i = 1; i <= mxe; i++){
		dp[i] = dp[i-1];
		for (auto &[s, v] : table[i]){
			dp[i] = max(dp[i], dp[s - 1] + v);
		}
	}
	
	cout << dp[mxe] << "\n";
}