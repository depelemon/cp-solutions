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

char maxKey(map<char, int> &mp){
	int mx = 0; char ret = '-';
	for (auto &[key, val] : mp){
		if (val >= mx){
			ret = key;
			mx = val;
		}
	}
	
	return ret;
}

void solve(){
	int n, k; cin >> n >> k;
	string s; cin >> s;
	vector<map<char, int>> cnt((k+1)/2);
	for (int i = 0; i < n; i += k){
		for (int j = i; j < i+k; j++){
			int idx = ((j%k >= k/2)? (k - 1 - j%k) : (j%k));
			cnt[idx][s[j]]++;
		}
	}
	
	vector<char> chosen((k+1)/2);
	for (int i = 0; i < (k+1)/2; i++){
		chosen[i] = maxKey(cnt[i]);
	}
	
	int ans = 0;
	for (int i = 0; i < n; i += k){
		for (int j = i; j < i+k; j++){
			int idx = ((j%k >= k/2)? (k - 1 - j%k) : (j%k));
			if (s[j] != chosen[idx]) ans++;
		}
	}
	
	cout << ans << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}