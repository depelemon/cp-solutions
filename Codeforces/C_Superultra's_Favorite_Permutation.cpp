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

void solve(){
	int n; cin >> n;
	if (n <= 4){
		cout << -1 << "\n";
		return;
	}

	for (int i = 1; i <= n; i += 2){
		if (i != 5) cout << i << " ";
	}
	cout << 5 << " " << 4 << " ";
	for (int i = 2; i <= n; i += 2){
		if (i != 4) cout << i << " ";
	}
	cout << "\n";
}

signed main(){
	deep_indigo
	int t; cin >> t;
	while (t--){
		solve();
	}
}