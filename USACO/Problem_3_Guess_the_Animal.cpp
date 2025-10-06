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

int find(string &a, string &b, map<string, set<string>> &hash){
	int ret = 0;
	for (auto &x : hash[a]){
		if (hash[b].count(x)) ret++;
	}
	return ret;
}

signed main(){
	thoughtcrime 
	with_this_treasure_i_summon("guess");
	
	int n; cin >> n;
	
	vector<string> animal(n);
	map<string, set<string>> hash; //hashing sebenernya overkill lol
	for (int i = 0; i < n; i++){
		string s; int k; cin >> s >> k;
		animal[i] = s;
		for (int j = 0; j < k; j++){
			string attr; cin >> attr;
			hash[s].insert(attr);
		}
	}
	
	int ans = 0;
	for (int i = 0; i < n; i++){
		for (int j = i+1; j < n; j++){
			ans = max(ans, find(animal[i], animal[j], hash));
		}
	}
	
	cout << ans + 1 << "\n";
}