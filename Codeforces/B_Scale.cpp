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

void solve(){
	int n, k; cin >> n >> k;
	vector<vector<char>> grid(n, vector<char>(n));
	vector<vector<char>> ans(n/k, vector<char>(n/k));
	
	for (int i = 0; i < n; i++){
		for (int j = 0; j < n; j++){
			cin >> grid[i][j];
		}
	}
	
	for (int i = 0; i < n; i += k){
		for (int j = 0; j < n; j += k){
			ans[i/k][j/k] = grid[i][j];
		}
	}
	
	for (int i = 0; i < n/k; i++){
		for (int j = 0; j < n/k; j++){
			cout << ans[i][j];
		}
		cout << "\n";
	}
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}