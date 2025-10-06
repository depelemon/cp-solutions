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
	//cout << "tc--------\n";
	int n; cin >> n;
	string s; cin >> s;
	
	vector<int> possible;
	int cntOne = 0, cntZero = 0;
	for (int i = 0; i < n; i++){
		if (s[i] == '0') cntZero++;
		if (s[i] == '1') cntOne++;
	}
	
	int curOne = 0, curZero = 0;
	if (cntOne >= (n+1)/2) possible.pb(0);
	for (int i = 1; i <= n; i++){
		curZero += (s[i-1] == '0');
		curOne += (s[i-1] == '1');
		
		if ((curZero >= (i+1)/2) && (cntOne - curOne >= (n-i+1)/2)){
			possible.pb(i);
		}
	}
	
	int ans = 1e9, diff = 1e9;
	for (auto &i : possible){
		//cout << "pos " << i << "\n";
		if ((abs(1.00 * i - 1.00 * n/2) < diff)){
			ans = i;
			diff = abs(i - n/2);
		}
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