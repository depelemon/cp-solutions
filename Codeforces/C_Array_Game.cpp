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
	map<int, int> cnt;
	vector<int> a(n), diff(n-1);
	for (int i = 0; i < n; i++){
		cin >> a[i];
		cnt[a[i]]++;
	}
	
	sort(all(a));
	for (int i = 0; i < n-1; i++){
		diff[i] = abs(a[i] - a[i+1]);
	}
	
	bool flag = 0;
	for (auto &[key, val] : cnt){
		if (val > 1){
			flag = 1;
			break;
		}
	}
	
	if (k >= 3 || flag){
		cout << 0 << "\n";
	}
	else if (k == 2){
		int ans = 1e18 + 10;
		
		for (int i = 0; i < n; i++){
			for (int j = i+1; j < n; j++){
				int x = abs(a[i] - a[j]);
				ans = min(ans, x);
				
				auto it = upper_bound(all(a), x);
				if (it != a.end()){
					ans = min(ans, abs(x - *it));
				}
				if (it != a.begin()){
					auto it2 = prev(it);
					ans = min(ans, abs(x - *it2));
				}
			}
		}
		
		cout << min(ans, *min_element(all(a))) << "\n";
	}
	else if (k == 1){
		cout << min(*min_element(all(diff)), *min_element(all(a))) << "\n";
	}
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}