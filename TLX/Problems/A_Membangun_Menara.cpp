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
	int n; cin >> n;
	
	int minSum = 0, maxSum = 0;
	for (int i = 0; i < n; i++){
		int a, b, c; cin >> a >> b >> c;
		minSum += min(a, min(b, c));
		maxSum += max(a, max(b, c));
	}
	
	cout << minSum << " " << maxSum << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}