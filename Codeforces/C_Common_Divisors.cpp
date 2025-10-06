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

vector<int> findDivisor(int x){
	vector<int> ret;
	
    for (int i = 1; i*i <= x; i++) {
        if (x % i == 0){
        	ret.pb(i);
        	if (x/i != i) ret.pb(i);
        }
    }

	sort(all(ret));
    return ret;
}

signed main(){
	thoughtcrime
	int n; cin >> n;
	vector<int> a(n); for (auto &x : a) cin >> x;
	
	int g = a[0];
	for (int i = 1; i < n; i++){
		g = __gcd(g, a[i]);
	}
	
	vector<int> d = findDivisor(g);
	cout << d.size() << "\n";
}