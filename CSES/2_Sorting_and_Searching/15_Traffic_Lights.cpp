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
    int x, n; cin >> x >> n;
	
	set<int> pos;
	multiset<int> len;
	
	pos.insert(0);
	pos.insert(x);
	len.insert(x);
	
	for(int i = 0; i < n; i++){
        int p; cin >> p;
        pos.insert(p); //insert the new traffic light

        auto it = pos.find(p); //find the position of newly inserted traffic light
        auto l = prev(it); //the traffic light left to the new one
        auto r = next(it); //the traffic light right to the new one

        len.erase(len.find(*r - *l)); //this certain area have been divided by two
        //so erase this certain area length

        len.insert(p - *l); //insert length of the newly inserted traffic light to the left
        len.insert(*r - p); //insert length of the newly inserted traffic light to the right
		
        cout << *(len.rbegin()) << " "; //biggest length as of now
	}
}