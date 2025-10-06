#include <bits/stdc++.h>
using namespace std;
#define int long long
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
#define pb push_back
#define fi first
#define se second
#define all(x) (x).begin(), (x).end()

void solve(){
	int n, k; cin >> n >> k;
	
	if (n == k){
		for (int i = 1; i <= n; i++){
			cout << 69420 << " ";
		}
	}
	else if (k == 1){
		for (int i = 1; i <= n; i++){
			cout << i << " ";
		}
	}
	else{
		cout << -1;
	}
	
	cout << "\n";
}

signed main(){
	nah_id_win;
	int t; cin >> t;
	while (t--){
		solve();
	}
}