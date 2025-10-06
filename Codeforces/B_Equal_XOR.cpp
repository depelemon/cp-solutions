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
	int n, k; cin >> n >> k;
	
	vector<int> ans1, ans2;
	set<int> a1, a2;
	for (int i = 0; i < n; i++){
		int x; cin >> x;
		if (a1.find(x) != a1.end()){
			ans1.pb(x); ans1.pb(x);
		}
		a1.insert(x);
	}
	for (int i = 0; i < n; i++){
		int x; cin >> x;
		if (a2.find(x) != a2.end()){
			ans2.pb(x); ans2.pb(x);
		}
		a2.insert(x);
	}
	
	for (auto &x : ans1) a1.erase(x);
	for (auto &x : ans2) a2.erase(x);
	
	while (ans1.size() < 2*k){
		ans1.pb(*a1.begin()); a1.erase(a1.begin());
		ans2.pb(*a2.begin()); a2.erase(a2.begin());
	}
	
	for (int i = 0; i < min((int)ans1.size(), 2*k); i++){
		cout << ans1[i] << " ";
	}
	cout << "\n";
	for (int i = 0; i < min((int)ans2.size(), 2*k); i++){
		cout << ans2[i] << " ";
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