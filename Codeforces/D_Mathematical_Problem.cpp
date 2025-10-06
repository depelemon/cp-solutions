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

int convert(char x, char y){
	return 10*(x - '0') + (y - '0');
}

void solve(){
	int n; cin >> n;
	string s; cin >> s;
	
	// cant insert any operation
	if (n == 2){
		cout << convert(s[0], s[1]) << "\n";
		return;
	}
	
	// special cases 
	if (n == 3){
		if (s[0] == '0' || s[2] == '0') cout << 0 << "\n";
		else{
			int mn = 1000;
			if (s[0] == '1') mn = min(mn, convert(s[1], s[2]));
			if (s[2] == '1') mn = min(mn, convert(s[0], s[1]));
			if (convert(s[1], s[2]) == 1) mn = min(mn, (int)(s[0] - '0'));
			if (convert(s[0], s[1]) == 1) mn = min(mn, (int)(s[2] - '0'));
			cout << min({mn, convert(s[1], s[2]) + (int)(s[0] - '0'), convert(s[0], s[1]) + (int)(s[2] - '0')}) << "\n";
		}
		return;
	}
	
	// if n > 3 and there is a zero, you can always get zero
	bool flag = 0;
	for (int i = 0; i < n; i++) if (s[i] == '0') flag = 1;
	if (flag){
		cout << 0 << "\n";
		return;
	}
	
	// uhh bruteforce
	int ans = 1e18, temp = 0;
	for (int i = 0; i < n; i++){
		if (s[i] != '1') temp += (s[i] - '0');
	}
	
	for (int i = 1; i < n; i++){
		int cur = temp;
		if (s[i-1] != '1') cur -= (s[i-1] - '0');
		if (s[i] != '1') cur -= (s[i] - '0');
		ans = min(cur + convert(s[i-1], s[i]), ans);
	}
	
	cout << ans << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}