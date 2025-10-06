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

map<string, int> sandi = {
	{"0", 0},
	{".", 1},
	{"..", 2},
	{"...", 3},
	{"....", 4},
	{"-", 5}
};

void operate(int pos, vector<int> &ans){
	for (int i = pos; i < 50; i++){
		if (ans[pos] > 9){
			ans[pos+1] += ans[pos]/10;
			ans[pos] %= 10;
		}
	}
}

signed main(){
	thoughtcrime
	
	vector<int> v, ans(50);
	string s; int cur = 0;
	while (getline(cin, s)){
		if (s.empty()) v.pb(cur), cur = 0;
		else cur += sandi[s];
	}
	v.pb(cur);
	reverse(all(v));

	for (int i = 0; i < v.size(); i++){
		if (i < 2){
			ans[i] += v[i] * (1LL << i);
			operate(i, ans);
		}
		else{
			ans[i-1] += v[i] * (1LL << i-1) * 18LL;
			operate(i-1, ans);
		}
	}
	
	bool flag = 0;
	for (int i = 49; i >= 0; i--){
		if (ans[i] != 0 || flag){
			cout << ans[i];
			flag = 1;
		}
	}
	
	if (!flag) cout << 0 << "\n";
}