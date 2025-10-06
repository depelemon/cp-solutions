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
	vector<int> p(4);
	for (int i = 1; i <= 3; i++){
		cin >> p[i];
	}
	
	int cnt = 0;
	while (p[2] > 0 && p[3] > 0){
		p[3]--; p[2]--; cnt++;
		sort(1 + all(p));
	}
	
	if (p[1] & 1 || p[2] & 1 || p[3] & 1){
		cout << "-1\n";
	}
	else{
		cout << cnt << "\n";
	}
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}