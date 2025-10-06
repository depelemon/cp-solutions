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
	int n, x; cin >> n >> x;
	
	vector<int> a(n+1);
	for (int i = 1; i <= n; i++){
		cin >> a[i];
		a[i] += a[i-1];
	}
	
	int ans = 0;
	map<int, int> mp;
	mp[0] = 1;
	for (int i = 1; i <= n; i++){
		if (mp.count(a[i] - x)) ans += mp[a[i] - x];
		mp[a[i]]++;
	}
	
	cout << ans << "\n";
}

// alternate sol:
// int ans = 0;
	// multiset<int> st;
	// st.insert(0);
	// for (int i = 1; i <= n; i++){
		// if (st.find(a[i] - x) != st.end()){
			// ans += st.count(a[i] - x);
		// }
		// st.insert(a[i]);
	// }