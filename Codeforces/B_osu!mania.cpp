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
	int n; cin >> n;
	vector<string> grid(n); for (auto &s : grid) cin >> s;
	for (int i = n-1; i >= 0; i--){
		for (int j = 0; j < 4; j++){
			if (grid[i][j] == '#'){
				cout << j+1 << " ";
				break;
			}
		}
	}
	cout << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}