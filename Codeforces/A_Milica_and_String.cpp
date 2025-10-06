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
	string s; cin >> s;
	vector<int> cnt(n);
	for (int i = 0; i < n; i++){
		cnt[i] = (s[i] == 'B');
		if (i > 0) cnt[i] += cnt[i-1];
	}
	
	if (cnt[n-1] == k){
		cout << 0 << "\n";
	}
	else if (cnt[n-1] < k){
		for (int i = 0; i < n; i++){
			if (i+1 - cnt[i] == k - cnt[n-1]){
				cout << 1 << "\n";
				cout << i+1 << " " << 'B' << "\n";
				break;
			}
		}
	}
	else if (cnt[n-1] > k){
		for (int i = 0; i < n; i++){
			if (cnt[i] == cnt[n-1] - k){
				cout << 1 << "\n";
				cout << i+1 << " " << 'A' << "\n";
				break;
			}
		}
	}
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}