#include <bits/stdc++.h>
#define deep_indigo ios_base::sync_with_stdio(0); cin.tie(0);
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
	deep_indigo
	int n, q; cin >> n >> q;
	
	//using sparse table
	vector<vector<int>> m(n+1, vector<int>(32));
	for (int i = 1; i <= n; i++){
		cin >> m[i][0];
	}
	
	for (int j = 1; (1 << j) <= n; j++){
		for (int i = 1; i +(1 << j)-1 <= n; i++){
			m[i][j] = min(m[i][j-1], m[i+(1<<(j-1))][j-1]);
		}
	}

	while(q--){
		int l, r; cin >> l >> r;
		int lg = log(r-l+1)/log(2);
		cout << min(m[l][lg], m[r-(1<<lg)+1][lg]) << "\n";
	}
}