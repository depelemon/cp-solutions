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
	int n, k; cin >> n >> k;
	vector<int> a(n); for (auto &x : a) cin >> x;
	
	map<int, int> cnt;
	int p1 = 0, p2 = 0;
	int ans = 0, curDis = 0;
	while (p1 < n && p2 < n){
		if (cnt[a[p2]] == 0) curDis++;
		cnt[a[p2]]++;
		
		while (curDis > k){
			cnt[a[p1]]--;
			if (cnt[a[p1]] == 0) curDis--;
			p1++;
		}
		
		ans += p2 - p1 + 1;
		p2++;
	}
	
	cout << ans << "\n";
}