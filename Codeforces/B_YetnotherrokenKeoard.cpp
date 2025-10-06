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

int dirx[4] = {0, -1, 0, 1};
int diry[4] = {-1, 0, 1, 0};
char dir[4] = {'L', 'U', 'R', 'D'};

void solve(){
	string s; cin >> s;
	int n = s.length();
	
	vector<int> del(n), up, low;
	for (int i = 0; i < n; i++){
		if (s[i] == 'B'){
			del[i] = 1;
			if (up.size()){
				del[up[up.size()-1]] = 1;
				up.pob();
			}
		}
		else if (s[i] == 'b'){
			del[i] = 1;
			if (low.size()){
				del[low[low.size()-1]] = 1;
				low.pob();
			}
		}
		else if (s[i] >= 'A' && s[i] <= 'Z'){
			up.pb(i);
		}
		else if (s[i] >= 'a' && s[i] <= 'z'){
			low.pb(i);
		}
	}
	
	for (int i = 0; i < n; i++){
		if (!del[i]) cout << s[i];
	}
	cout << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}