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
	vector<int> a(n); for (auto &x : a) cin >> x;
	sort(all(a));
	
	int sum = 0;
	for (int i = 0; i < n-1; i++) sum += a[i];
	
	if (a[n-1] > sum) cout << 2 * a[n-1] << "\n";
	else cout << sum + a[n-1] << "\n";
}