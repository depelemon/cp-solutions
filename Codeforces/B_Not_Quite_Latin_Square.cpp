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
	for (int i = 0; i < 3; i++){
		bool qmark, a, b, c;
		qmark = a = b = c = 0;
		for (int j = 0; j < 3; j++){
			char ch; cin >> ch;
			if (ch == '?') qmark = 1;
			if (ch == 'A') a = 1;
			if (ch == 'B') b = 1;
			if (ch == 'C') c = 1;
		}
		if (qmark){
			if (!a) cout << "A\n";
			if (!b) cout << "B\n";
			if (!c) cout << "C\n";
		}
	}
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}