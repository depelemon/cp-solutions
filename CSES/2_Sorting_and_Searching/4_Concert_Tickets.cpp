#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
//typedef long long ll;
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
using namespace std;
const int MOD = 1e9 + 7;
 
void with_this_treasure_i_summon(string name){
    freopen((name + ".in").c_str(), "r", stdin); 
    freopen((name + ".out").c_str(), "w", stdout);
}
 
int32_t main(){
    nah_id_win;
    int n, m; cin >> n >> m;

	multiset<int> tickets;
	
	for(int i = 0; i < n; i++){
		int h; cin >> h;
		tickets.insert(h);
	}
	
	for(int i = 0; i < m; i++){
		int t; cin >> t;
		
		auto it = tickets.upper_bound(t);
		if(it == tickets.begin()){ //there is no ticket less or equal than the customer max value
			cout << -1 << "\n";
		}
		else{  
            it = prev(it); //choose the maximum value ticket within the range
		    cout << *it << "\n";
		    tickets.erase(it); //erase, so it wont be used again
        }
	}
}
