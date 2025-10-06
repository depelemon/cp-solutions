#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fi first
#define se second
#define pb push_back
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
#define all(x) (x).begin(), (x).end()

void solve(){
	int n; cin >> n;
	vector<int> a(n); for (auto &x : a) cin >> x;
	sort(all(a));
	
	int i = (n+1)/2 - 1;
	int cnt = 1;
	while (i+1 < n && a[i] == a[i+1]){
		cnt++; i++;
	}
	
	cout << cnt << "\n";
}

signed main(){
	nah_id_win;
	int t; cin >> t;
	while (t--){
		solve();
	}
}