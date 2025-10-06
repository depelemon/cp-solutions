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
	vector<vector<char>> grid(n+1, vector<char>(m+1));
	vector<pair<int, pii>> apalah;
	for (int i = 1; i <= n; i++){
		for (int j = 1; j <= m; j++){
			cin >> grid[i][j];
		}
	}
	
	for (int i = 1; i <= n; i++){
		int idx = -1;
		for (int j = 1; j <= m; j++){
			if (grid[i][j] == '#'){
				if (idx == -1) idx = j;
			}
			else{
				if (idx != -1){
					apalah.pb({j - idx, {i, (j + idx)/2}});
					idx = -1;
				}
			}
		}
		
		if (idx != -1){
			apalah.pb({m+1 - idx, {i, (m+1 + idx)/2}});
			idx = -1;
		}
	}
	
	sort(all(apalah), greater<>());
	cout << apalah[0].se.fi << " " << apalah[0].se.se << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}