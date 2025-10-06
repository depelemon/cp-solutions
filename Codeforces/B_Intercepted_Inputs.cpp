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
	int k; cin >> k;
	vector<int> cnt(k+1), a(k);
	for (int i = 0; i < k; i++){
		cin >> a[i];
		cnt[a[i]]++;
	}
	
	for (auto &x : a){
		if ((k-2)%x == 0 && (cnt[(k-2)/x] - ((k-2)/x == x))){
			cout << x << " " << (k-2)/x << "\n";
			return;
		}
	}
}

signed main(){
	deep_indigo
	int t; cin >> t;
	while (t--){
		solve();
	}
}