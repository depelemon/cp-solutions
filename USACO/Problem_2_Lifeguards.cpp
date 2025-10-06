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

bool comp(const pair<int, pii> &a, const pair<int, pii> &b){
	return a.fi < b.fi;
}

signed main(){
	thoughtcrime 
	with_this_treasure_i_summon("lifeguards");
	
	int n; cin >> n;
	vector<pair<int, pii>> data;
	
	for (int i = 0; i < n; i++){
		int s, e; cin >> s >> e;
		data.pb({s, {1, i}}); 
		data.pb({e, {-1, i}});
	}
	
	sort(all(data), comp);
	
	int ans = 0;
	for (int fired = 0; fired < n; fired++){
		int cur = 0;
		int tempAns = 0, last = 1e9;
		for (auto &[time, pr] : data){
			int val = pr.fi, idx = pr.se;
			if (idx == fired) continue;
			
			tempAns += max((int)0, time-last);
			cur += val;
			last = ((cur)? time : 1e9);
		}
		ans = max(ans, tempAns);
	}
	
	cout << ans << "\n";
}