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

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

int n, m, ans;
vector<string> spotty, plain;

void solve(int a, int b, int c){
	map<vector<char>, bool> hash;
	bool explains = 1;
	
	
	for (int i = 0; i < n; i++){
		vector<char> v;
		v.pb(plain[i][a]);
		v.pb(plain[i][b]);
		v.pb(plain[i][c]);
		hash[v] = 1;
	}
	
	for (int i = 0; i < n; i++){
		vector<char> v;
		v.pb(spotty[i][a]);
		v.pb(spotty[i][b]);
		v.pb(spotty[i][c]);
		
		if (hash[v]){
			explains = 0; break;
		}
	}
	
	if (explains) ans++;
}

signed main(){
	thoughtcrime 
	with_this_treasure_i_summon("cownomics");
	
	cin >> n >> m;
	spotty.resize(n); plain.resize(n);
	for (auto &s : spotty){
		cin >> s;
	}
	for (auto &s : plain){
		cin >> s;
	}
	
	for (int i = 0; i < m; i++){
		for (int j = i+1; j < m; j++){
			for (int k = j+1; k < m; k++){
				solve(i, j, k);
			}
		}
	}
	
	cout << ans << "\n";
}