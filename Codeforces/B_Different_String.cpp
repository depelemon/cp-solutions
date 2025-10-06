#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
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

int dirx[4] = {0, -1, 0, 1};
int diry[4] = {-1, 0, 1, 0};
int dir[4] = {'L', 'U', 'R', 'D'};

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

void solve(){
	string s; cin >> s;
	
	bool same = 1;
	for (int i = 1; i < s.length(); i++){
		if (s[i] != s[i-1]){
			same = 0;
			break;
		}
	}
	
	if (same) cout << "NO\n";
	else{
		cout << "YES\n";
		for (int i = 1; i <= s.length(); i++){
			cout << s[i % s.length()];
		}
		cout << "\n";
	}
}

signed main(){
	nah_id_win;
	int t; cin >> t;
	while (t--){
		solve();
	}
}