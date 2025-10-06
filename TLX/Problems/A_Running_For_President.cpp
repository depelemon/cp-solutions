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
        if (x & 1) res = (res*a);
        a = (a*a);
        x >>= 1;
    }

    return res;
}

signed main(){
	thoughtcrime
	int n, k; cin >> n >> k;
	if (n <= k){
		cout << n << "\n";
	}	
	else{
		n -= k;
		cout << k * binpow(2, n) << "\n";
	}
}