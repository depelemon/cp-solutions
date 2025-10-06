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

vector<vector<char>> m;
string s; int n, sz;

bool checkJ(int j){
	for (int i = 1; i <= sz; i++){
		if (m[i][j] != '_') return 0;
	}
	return 1;
}

bool checkI(int i){
	for (int j = 1; j <= sz; j++){
		if (m[i][j] != '_') return 0;
	}
	return 1;
}

void solve(int ui, int uj){
	int i = 1; int d = 3;
	for (int len = 2; len <= sz && i < n; len++){
		for (int j = 1; j <= len-1 && i < n; j++, i++){
			m[ui][uj] = ((s[i] == ' ')? '_' : s[i]);
			//cout << ui << " " << uj << "\n";
			ui += dirx[d];
			uj += diry[d];
		}
		d = (d+1) % 4;
		for (int j = 1; j <= len && i < n; j++, i++){
			m[ui][uj] = ((s[i] == ' ')? '_' : s[i]);
			//cout << ui << " " << uj << "\n";
			ui += dirx[d];
			uj += diry[d];
		}
		d = (d+1) % 4;
	}
}

signed main(){
	thoughtcrime
	getline(cin, s); n = s.length();

	sz = ceil(sqrt(n));
	m.resize(sz+1, vector<char>(sz+1, '_'));
	
	int mid = (sz+1)/2;
	m[mid][mid] = s[0];
	solve(mid, mid+1);
	
	for (int i = 1; i <= sz; i++){
		if (checkI(i)) continue;
		for (int j = 1; j <= sz; j++){
			if (checkJ(j)) continue;
			cout << m[i][j];
		}
		cout << "\n";
	}
}