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
	string s; cin >> s;
	
	int cnt0 = 0, cnt1 = 0;
	for (int i = 0; i < n; i++){
		if (s[i] == '0') cnt0++;
		else cnt1++;
	}
	
	cout << ((cnt0 > cnt1 || cnt0)? "YES\n" : "NO\n");
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}