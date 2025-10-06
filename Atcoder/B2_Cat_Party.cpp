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

const int MAX = 1e5 + 5;

signed main(){
	thoughtcrime
	int n; cin >> n;
	
	vector<int> a(n); for (auto &x : a) cin >> x;
	vector<int> f(MAX); // f[i] = frequency of color i
	vector<int> cnt(MAX); // cnt[j] = how many color has frequency of j
	
	cnt[0] = n;
	int mx = 0;
	
	int ans = 1;
	for (int i = 0; i < n; i++){
		cnt[f[a[i]]]--;
		cnt[++f[a[i]]]++;
		mx = max(mx, f[a[i]]);
		
		if (f[a[i]] == i+1) ans = i+1;
		if (cnt[1] == i+1) ans = i+1;
		if (cnt[1] == 1 && cnt[mx] * mx == i) ans = i+1;
		if (cnt[mx-1] * (mx-1) == i - mx + 1 && cnt[mx] == 1) ans = i+1;
	}
	
	cout << ans << "\n";
}