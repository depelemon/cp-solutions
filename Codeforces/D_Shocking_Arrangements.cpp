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

int maxSubarray(vector<int> &a){
	int n = a.size();
	int ret = -1e18, sum = 0;
	for (auto &cur : a){
		sum = max(cur, sum+cur);
		ret = max(ret, sum);
	}
	return ret;
}

void solve(){
	int n; cin >> n;
	vector<int> a(n); for (auto &x : a) cin >> x;
	sort(all(a));
	
	int sum = 0;
	int p1 = 0, p2 = n-1;
	vector<int> ans;
	while (p1 <= p2){
		if (sum <= 0){
			ans.pb(a[p2]);
			sum += a[p2];
			p2--;
		}
		else{
			ans.pb(a[p1]);
			sum += a[p1];
			p1++;
		}
	}
	
	if (maxSubarray(ans) >= a[n-1] - a[0]){
		cout << "NO\n";
	}
	else{
		cout << "YES\n";
		for (auto &x : ans) cout << x << " ";
		cout << "\n";
	}
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}