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
	string a, b; cin >> a >> b;
	int n = a.length(), m = b.length();
	
	if (a == b){
		cout << 0 << "\n";
		return 0;
	}
	
	if (b == "1"){
		cout << -1 << "\n";
		return 0;
	}
	
	for (int i = m-1; i >= 0; i--){
		if (b[i] == '1'){
			b[i] = '0';
			for (int j = i+1; j < m; j++){
				b[j] = '1';
			}
			if (i == 0) b = b.substr(1);
			break;
		}
	}
	
	int cntA = 0, cntB = 0;
	for (auto &c : a) cntA += c - '0';
	for (auto &c : b) cntB += c - '0';
	
	int ans = 0;
	if (cntA <= cntB) ans += cntB-cntA;
	else ans++;
	cout << ans+1 << "\n";
}