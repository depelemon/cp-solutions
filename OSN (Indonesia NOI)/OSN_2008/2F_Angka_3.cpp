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

vector<int> convBase(int x, int base) {
    vector<int> res;
    if (x == 0) res.pb(0);
    
    while (x > 0) {
        res.pb(x % base);
        x /= base;
    }
    
    reverse(all(res));
    return res;
}

signed main(){
	deep_indigo
	int n, x; cin >> n >> x;
	vector<int> ans = convBase(n, x);
	for (auto &x : ans) cout << x;
}