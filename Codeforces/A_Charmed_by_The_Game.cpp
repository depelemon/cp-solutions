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

int a, b; 

void balls(int aServe, int bServe, set<int> &ans){
	for (int bBreak = 0; bBreak <= aServe; bBreak++){
		int aBreak = a - (aServe - bBreak);
		if (0 <= aBreak && aBreak <= bServe) ans.insert(aBreak + bBreak);
	}
}

void solve(){
	cin >> a >> b;
	set<int> ans;
	int aServe, bServe;
	
	bServe = (a+b)/2;
	aServe = (a+b) - bServe;
	balls(aServe, bServe, ans);
	
	aServe = (a+b)/2;
	bServe = (a+b) - aServe;
	balls(aServe, bServe, ans);
	
	cout << ans.size() << "\n";
	for (auto &x : ans) cout << x << " ";
	cout << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}