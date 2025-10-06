#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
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
int dir[4] = {'L', 'U', 'R', 'D'};

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

map<int, vector<int>> mp;
vector<int> a, ans;

bool comp(const int &i, const int &j){
	return a[i] < a[j];
}

void solve(){
	//cout << "tc------\n";
	int n; cin >> n;
	
	mp.clear(); a.resize(n, 0); ans.resize(n, 0);
	for (auto &x : a) cin >> x;
	
	for (int i = 0; i < n; i++){
		int idx = a[i] / 4;
		mp[idx].pb(i);
	}
	
	for (auto &[key, vec] : mp){
		//cout << "dbg per kelompok\n";
		
		//cout << "vec\n";
		//for (auto &x : vec) cout << x << " ";
		//cout << "\n";
		
		vector<int> tempvec = vec;
		sort(all(tempvec), comp);
		
		//cout << "tempvec\n";
		//for (auto &x : tempvec) cout << x << " ";
		//cout << "\n";
		
		for (int i = 0; i < vec.size(); i++){
			ans[vec[i]] = a[tempvec[i]];
		}
	}
	
	//cout << "ans\n";
	for (auto &x : ans) cout << x << " ";
	cout << "\n";
}

signed main(){
	nah_id_win;
	int t; cin >> t;
	while (t--){
		solve();
	}
}