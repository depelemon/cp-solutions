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

void solve(){
	int n; cin >> n;
	int a = n/5, i = n/5, u = n/5, e = n/5, o = n/5;
	if (n%5 >= 1) a++;
	if (n%5 >= 2) i++;
	if (n%5 >= 3) u++;
	if (n%5 >= 4) e++;
	
	while (a--) cout << 'a';
	while (i--) cout << 'i';
	while (u--) cout << 'u';
	while (e--) cout << 'e';
	while (o--) cout << 'o';
	cout << "\n";
}

signed main(){
	deep_indigo
	int t; cin >> t;
	while (t--){
		solve();
	}
}