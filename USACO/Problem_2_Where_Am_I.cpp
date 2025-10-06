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

int n;
string s;

bool simulate(int k){
	map<vector<char>, int> hash;
	for (int i = 0; i <= n-k; i++){
		vector<char> cur;
		for (int j = i; j < i+k; j++){
			cur.pb(s[j]);
		}

		if (hash.count(cur)) return 0;
		hash[cur] = 1;
	}
	return 1;
}

signed main(){
	thoughtcrime 
	with_this_treasure_i_summon("whereami");
	cin >> n >> s;
	
	int l = 1, r = n;
	int ans = -1;
	while (l <= r){
		int mid = (l+r)/2;
		if (simulate(mid)){
			ans = mid;
			r = mid - 1;
		}
		else{
			l = mid + 1;
		}
	}
	
	cout << ans << "\n";
}