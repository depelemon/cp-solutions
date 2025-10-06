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

//https://codeforces.com/blog/entry/78873 (how to pow with mod, combination with mod, etc)
vector<int> facts(200005);

void initFactorial(int sz){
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
    return (((facts[n] * inv(facts[r])) % MOD) * inv(facts[n-r]))%MOD;
}

signed main(){
	deep_indigo
	initFactorial(1005);
	
	int n; cin >> n;
	if (n < 3){
	    cout << 0;
	    return 0;
	}
	
	vector<pii> p(n); for (auto &[x, y] : p) cin >> x >> y;
	cout << comb(n, 3) << "\n";
}