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
	int a, b; cin >> a >> b;
	int x = b - a;
	for (int i = 62; i >= 0; i--){
		if (x & (1LL << i)){
			cout << (1LL << i) << "\n";
		}
	}
}