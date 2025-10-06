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
	int n; cin >> n;
	string s; cin >> s;
	
	if (n == 2){
		if (s[0] != s[1]){
			cout << "NO\n"; return;
		}
	}
	if (n & 1){
		cout << "NO\n";
		return;
	}
	
	vector<char> ans(n);
	
	map<char, vector<int>> idxs;
	for (int i = 0; i < n; i++){
		idxs[s[i]].pb(i);
	}
	
	char cur = 'R';
	
	//remove duplicates
	int szn = idxs['N'].size();
	int szw = idxs['W'].size();
	int sze = idxs['E'].size();
	int szs = idxs['S'].size();
	
	int sz = min(szn, szs);
	for (int i = 0; i < sz; i++){
		cur = ((cur == 'R')? 'H':'R');
		
		ans[idxs['N'][szn-i-1]] = cur;
		idxs['N'].pob();
		
		ans[idxs['S'][szs-i-1]] = cur;
		idxs['S'].pob();
	}
	
	sz = min(sze, szw);
	for (int i = 0; i < sz; i++){
		cur = ((cur == 'R')? 'H':'R');
		
		ans[idxs['E'][sze-i-1]] = cur;
		idxs['E'].pob();
		
		ans[idxs['W'][szw-i-1]] = cur;
		idxs['W'].pob();
	}
	
	
	for (auto &[key, v] : idxs){
		if (v.size() & 1){
			cout << "NO\n"; return;
		}
		for (auto &dx : v){
			cur = ((cur == 'R')? 'H':'R');
			ans[dx] = cur;
		}
	}
	
	for (auto &c : ans) cout << c;
	cout << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}