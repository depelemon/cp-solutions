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

string s;
int n;
vector<vector<char>> ans;

void dfs(int ui, int uj, int i){
	if (i == s.length()) return;
	ans[ui][uj] = s[i];
	
	if ((uj == n-1 && !(ui & 1)) || (uj == 0 && (ui & 1))) dfs(ui+1, uj, i+1);
	else dfs(ui, ((ui & 1)? uj-1 : uj+1), i+1);
}

signed main(){
	deep_indigo
	cin >> s;
	n = sqrt(s.length());
	n = ((n*n == s.length())? n : n+1);
	
	ans.resize(n, vector<char>(n, '.'));
	dfs(0, 0, 0);
	
	for (auto &v : ans){
		for (auto &x : v) cout << x;
		cout << "\n";
	}
}