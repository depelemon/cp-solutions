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
	int n, m; cin >> n >> m;
	vector<vector<char>> grid(n, vector<char>(m));
	
	int ones = 0;
	for (int i = 0; i < n; i++){
		for (int j = 0; j < m; j++){
			cin >> grid[i][j];
			ones += (grid[i][j] == '1');
		}
	}
	
	for (int i = 0; i < n-1; i++){
		for (int j = 0; j < m-1; j++){
			int cnt = 0;
			cnt += (grid[i][j] == '0');
			cnt += (grid[i+1][j] == '0');
			cnt += (grid[i][j+1] == '0');
			cnt += (grid[i+1][j+1] == '0');
			
			if (cnt >= 2){
				cout << ones << "\n";
				return;
			}
		}
	}
	
	cout << ones - 1 - (ones == n*m) << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}