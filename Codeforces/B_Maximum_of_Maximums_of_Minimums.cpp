#include <bits/stdc++.h>
#define deep_indigo ios_base::sync_with_stdio(0); cin.tie(0);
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
	deep_indigo
	int n, k; cin >> n >> k;
	vector<int> a(n); for (auto &x : a) cin >> x;
	if (k == 1) cout << *min_element(all(a)) << "\n";
	else cout << *max_element(all(a)) << "\n";
}