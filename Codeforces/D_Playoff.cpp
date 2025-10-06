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

signed main(){
	thoughtcrime
	int n; cin >> n;
	string s; cin >> s;
	
	deque<int> team;
	for (int i = 1; i <= (1 << n); i++){
		team.pb(i);
	}
	
	int cntOnes = 0, cntZeroes = 0;
	
	for (int i = 0; i < n; i++){
		if (s[i] == '0'){
			cntZeroes++;
			for (int j = 1; j <= (1 << cntZeroes-1); j++) team.pob();
		}
		else if (s[i] == '1'){
			cntOnes++;
			for (int j = 1; j <= (1 << cntOnes-1); j++) team.pof();
		}
	}
	
	for (auto &x : team) cout << x << " ";
}