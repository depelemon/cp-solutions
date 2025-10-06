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

void solve(){
	int a1, a2, b1, b2; cin >> a1 >> a2 >> b1 >> b2;
	int ans = 0;
	int wina, winb;
		
	wina = 0, winb = 0;
	if (a1 > b1) wina++;
	if (b1 > a1) winb++;
	if (a2 > b2) wina++;
	if (b2 > a2) winb++;
	//cout << wina << " " << winb << "\n";
	if (wina > winb) ans++;
	
	wina = 0, winb = 0;
	if (a1 > b2) wina++;
	if (b2 > a1) winb++;
	if (a2 > b1) wina++;
	if (b1 > a2) winb++;
	//cout << wina << " " << winb << "\n";
	if (wina > winb) ans++;
	
	wina = 0, winb = 0;
	if (a2 > b1) wina++;
	if (b1 > a2) winb++;
	if (a1 > b2) wina++;
	if (b2 > a1) winb++;
	//cout << wina << " " << winb << "\n";
	if (wina > winb) ans++;
	
	wina = 0, winb = 0;
	if (a2 > b2) wina++;
	if (b2 > a2) winb++;
	if (a1 > b1) wina++;
	if (b1 > a1) winb++;
	//cout << wina << " " << winb << "\n";
	if (wina > winb) ans++;
	
	cout << ans << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}