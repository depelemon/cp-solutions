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
	int n, m; cin >> n >> m;
	
	for (int i = 1; i <= n; i++){
		for (int j = 1; j <= m; j++){
			if ((i & 1) && (j & 1)) cout << '*';
			else if ((i & 1) ^ (j & 1)) cout << '$';
			else cout << '#';
		}
		cout << "\n";
	}
}