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

void solve(){
	//cout << "tc-----------\n";
	int n, m; cin >> n >> m;
	vector<vector<char>> v(n, vector<char>(m));
	for (int i = 0; i < n; i++){
		for (int j = 0; j < m; j++){
			cin >> v[i][j];
		}
	}
	
	bool allSameRowTop = 1, allSameRowDown = 1;
	bool allSameColLeft = 1, allSameColRight = 1;
	for (int j = 1; j < m; j++){
		if (v[0][j] != v[0][j-1]){
			allSameRowTop = 0;
			break;
		}
	}
	for (int j = 1; j < m; j++){
		if (v[n-1][j] != v[n-1][j-1]){
			allSameRowDown = 0;
			break;
		}
	}
	for (int i = 1; i < n; i++){
		if (v[i][0] != v[i-1][0]){
			allSameColLeft = 0;
			break;
		}
	}
	for (int i = 1; i < n; i++){
		if (v[i][m-1] != v[i-1][m-1]){
			allSameColRight = 0;
			break;
		}
	}
	
	// cout << allSameRowTop << " " <<  allSameRowDown << " " << allSameColLeft << " " << allSameColRight << "\n";
	// cout << allSameRow << " " << allSameCol << "\n";
	if ((allSameColLeft && allSameColRight && v[0][0] != v[0][m-1]) ||
	(allSameRowTop && allSameRowDown && v[0][0] != v[n-1][0])
	){
		cout << "NO\n";
		return;
	}
	cout << "YES\n";
}

signed main(){
	nah_id_win;
	int t; cin >> t;
	while (t--){
		solve();
	}
}