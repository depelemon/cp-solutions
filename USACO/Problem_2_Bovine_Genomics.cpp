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

signed main(){
	thoughtcrime 
	with_this_treasure_i_summon("cownomics");
	
	int n, m; cin >> n >> m;
	vector<string> spotty(n), plain(n);
	for (int i = 0; i < n; i++){
		cin >> spotty[i];
	}
	for (int i = 0; i < n; i++){
		cin >> plain[i];
	}
	
	int ans = 0;
	for (int i = 0; i < m; i++){
		bool explains = 1;
		map<char,bool> hash;
		
		for (int j = 0; j < n; j++){
			hash[plain[j][i]] = 1;
		}
		for (int j = 0; j < n; j++){
			if (hash[spotty[j][i]]){
				explains = 0;
				break;
			}
		}
		
		if (explains) ans++;
	}
	
	cout << ans << "\n";
}