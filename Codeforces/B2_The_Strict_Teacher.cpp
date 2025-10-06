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
	int n, m, q; cin >> n >> m >> q;
	vector<int> a(m); for (auto &x : a) cin >> x;\
	sort(all(a));
	
	while(q--){
		int x; cin >> x;
		if (x < a[0]){
			cout << a[0] - 1 << "\n";
		}
		else if (x > a[m-1]){
			cout << n - a[m-1] << "\n";
		}
		else{
			auto it = upper_bound(all(a), x);
			cout << (*it - *(it-1))/2 << "\n";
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