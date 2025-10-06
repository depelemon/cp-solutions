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
	//cout << "tc-------\n";
	int h, n; cin >> h >> n;
	vector<int> a(n), c(n);
	for (int i = 0; i < n; i++){
		cin >> a[i];
	}
	for (int i = 0; i < n; i++){
		cin >> c[i];
	}
	
	// for (auto &x : a) cout << x << " ";
	// cout << "\n";
	// for (auto &x : c) cout << x << " ";
	// cout << "\n";
	
	priority_queue<pii, vector<pii>, greater<pii>> pq;
	for (int i = 0; i < n; i++){
		pq.push({1 + c[i], i});
		h -= a[i];
		if (h <= 0){
			cout << 1 << "\n";
			return;
		}
	}
	
	while (h > 0){
		int turns = pq.top().fi;
		int idx = pq.top().se;
		pq.pop();
		
		h -= a[idx];
		//cout << "h " << h << "\n";
		if (h <= 0){
			cout << turns << "\n";
			return;
		}
		
		pq.push({turns+c[idx], idx});
	}
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}