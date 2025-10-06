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
#define all(x) (x).begin(), (x).end()
using namespace std;
const int MOD = 1e9 + 7;

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

int32_t main(){
	nah_id_win;
	int n, x; cin >> n >> x;
	multiset<int> st;
	for (int i = 0; i < n; i++){
		int p; cin >> p;
		st.insert(p);
	}

	int ans = 0;
	for(auto it = st.begin(); it != st.end(); it = st.begin(), ans++){
		auto matchIt = st.upper_bound(x - *it);
		
		if (matchIt != st.begin() && prev(matchIt) != it){
			matchIt = prev(matchIt);
			//cout << " found match " << *it << " " << *matchIt << "\n";
			st.erase(it); st.erase(matchIt);
		}
		else{
			//cout << "not found " << *it << "\n";
			st.erase(it);
		}
	}

	cout << ans << "\n";
}