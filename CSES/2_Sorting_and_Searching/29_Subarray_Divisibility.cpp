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

signed main(){
	thoughtcrime
	int n; cin >> n;
	
	vector<int> a(n+1);
	for (int i = 1; i <= n; i++){
		cin >> a[i];
		a[i] = (((a[i] + a[i-1]) % n) + n) % n;
	}
	
	int ans = 0;
	map<int, int> mp;
	mp[0] = 1;
	for (int i = 1; i <= n; i++){
		ans += mp[a[i] % n];
		mp[a[i] % n]++;
	}
	
	cout << ans << "\n";
}

// you cant actually use multiset in this problem
// i think its because the Subbaray Sums testcase is weak
// it is not supposed to pass anyway, since st.count(x) complexity is O(log n + k)
// where k can reach n