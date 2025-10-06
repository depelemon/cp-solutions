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
	vector<vector<char>> grid(8, vector<char>(8));
	for (int i = 0; i < 8; i++){
		for (int j = 0; j < 8; j++){
			cin >> grid[i][j];
		}
	}
	
	for (int i = 0; i < 8; i++){
		for (int j = 0; j < 8; j++){
			if (grid[i][j] != '.'){
				string s = "";
				for (int k = i; k < 8 && grid[k][j] != '.'; k++){
					s += grid[k][j];
				}
				cout << s << "\n";
				return;
			}
		}
	}
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}