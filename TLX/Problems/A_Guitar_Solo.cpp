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
	int sb, eb, sd, ed, sg, eg, sv, ev;
	cin >> sb >> eb >> sd >> ed >> sg >> eg >> sv >> ev;
	
	vector<vector<int>> time(177);
	for (int i = sb; i < eb; i++){
		time[i].pb(0);
	}
	for (int i = sd; i < ed; i++){
		time[i].pb(0);
	}
	for (int i = sg; i < eg; i++){
		time[i].pb(1);
	}
	for (int i = sv; i < ev; i++){
		time[i].pb(0);
	}
	
	int ans = 0;
	for (int i = 0; i <= 176; i++){
		if (time[i].size() == 1 && time[i][0]) ans++;
	}
	
	if (ans) cout << "Guitar solo (" << ans << " sec.)";
	else cout << "No guitar solo :("; 
}