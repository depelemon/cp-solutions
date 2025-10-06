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

bool comp(const pii &a, const pii &b){
	if (a.fi == b.fi) return a.se > b.se;
	return a.fi < b.fi;
}

signed main(){
	thoughtcrime
	string s; cin >> s;
	int n = s.length();
	
	vector<pii> v(n);
	int balance = 0;
	for (int i = 0; i < n; i++){
		v[i].fi = balance;
		v[i].se = i;
		balance += ((s[i] == '(')? 1 : -1);
	}
	
	sort(all(v), comp);
	for (int i = 0; i < n; i++){
		cout << s[v[i].se];
	}
}