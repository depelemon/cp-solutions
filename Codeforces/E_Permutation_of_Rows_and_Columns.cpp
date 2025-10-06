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

void solve(){
	//cout << "tc-------\n";
	int n, m; cin >> n >> m;
	
	vector<vector<int>> a(n+1, vector<int>(m+1));
	vector<vector<int>> b(n+1, vector<int>(m+1));
	
	vector<int> oriCol(n*m+1), oriRow(n*m+1);
	vector<int> changeCol(m+1, -1), changeRow(n+1, -1);
	
	for (int i = 1; i <= n; i++){
		for (int j = 1; j <= m; j++){
			cin >> a[i][j];
			oriCol[a[i][j]] = j;
			oriRow[a[i][j]] = i;
		}
	}
	for (int i = 1; i <= n; i++){
		for (int j = 1; j <= m; j++){
			cin >> b[i][j];
		}
	}
	
	for (int i = 1; i <= n; i++){
		for (int j = 1; j <= m; j++){
			if (changeRow[oriRow[b[i][j]]] != -1){
				if (changeRow[oriRow[b[i][j]]] != i){
					cout << "NO\n";
					return;
				}
			}
			else{
				changeRow[oriRow[b[i][j]]] = i;
			}
			
			if (changeCol[oriCol[b[i][j]]] != -1){
				if (changeCol[oriCol[b[i][j]]] != j){
					cout << "NO\n";
					return;
				}
			}
			else{
				changeCol[oriCol[b[i][j]]] = j;
			}
		}
	}
	
	cout << "YES\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}