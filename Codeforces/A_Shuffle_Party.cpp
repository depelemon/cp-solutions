#include <bits/stdc++.h>
using namespace std;
#define int long long
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define fi first
#define se second

int binpow(int a, int b){
	if (b == 0) return 1;
	
	int ret = binpow(a, b/2);
	if (b%2) return ret * ret * a;
	else return ret * ret;
}

void solve(){
	int n; cin >> n;
	int ans = log(n)/log(2);
	cout << binpow(2, ans) << "\n";
}

signed main(){
	nah_id_win;
	int t; cin >> t;
	while (t--){
		solve();
	}
}