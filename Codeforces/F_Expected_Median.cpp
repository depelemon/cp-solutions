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

const int sz = 3e5 + 10;
//https://codeforces.com/blog/entry/78873 (how to pow with mod, combination with mod, etc)
vector<int> facts(sz);

void initFactorial(){
    facts[0] = 1;
    for (int i = 1; i < sz; i++){
        facts[i] = (facts[i-1] * i) % MOD;
    }
}

int binpow(int a, int x) {
    int res = 1;

    while (x) {
        if (x & 1) res = (res*a) % MOD;
        a = (a*a) % MOD;
        x >>= 1;
    }

    return res;
}

//(1/a) mod p = a^(p-2) mod p
int inv(int x){
    return binpow(x, MOD-2);
}

//ncR = n! / (r! . (n-r)!) (mod 1e9+7)
//nCr = n! . inv(r!) . inv((n−r)!) (mod 1e9+7)
int comb(int n, int r) {
	if (r == 0) return 1;
	if (n < r) return 0;
    return (((facts[n] * inv(facts[r])) % MOD) * inv(facts[n-r]))%MOD;
}

void solve(){
	//cout << "tc-----\n";
	int n, k; cin >> n >> k;
	vector<int> a(n); for (auto &x : a) cin >> x;
	
	int cnt0 = 0, cnt1 = 0;
	for (int i = 0; i < n; i++){
		if (a[i]) cnt1++;
		else cnt0++;
	}
	
	int ans = 0;
	for (int i = k/2+1; i <= k; i++){
		ans += (comb(cnt1, i) * comb(cnt0, k-i)) % MOD;
		ans %= MOD;
	}
	
	cout << ans << "\n";
}

signed main(){
	thoughtcrime
	initFactorial();
	int t; cin >> t;
	while (t--){
		solve();
	}
}