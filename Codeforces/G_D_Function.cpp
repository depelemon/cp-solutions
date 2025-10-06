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

int x, y;

//x^1 + x^2 + x^3 + ... + x^n = x * ((x^n - 1) / (x - 1))
int g(int n){ 
	if (y == 1) return n;
	int a = ((binpow(y, n) + MOD) - 1) % MOD;
	int b = inv(y - 1);
	int c = (a*b) % MOD;
	return ((y*c) % MOD);
}

int f(int n){
	if (n < 0) return 0;
	if (n == 0) return x;
	return (((g(n) + 1) * x) % MOD);
}

void solve(){
	int l, r, k; cin >> l >> r >> k;
	x = 9/k;
	y = x+1;
	
	cout << (f(r-1) + MOD - f(l-1)) % MOD << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}