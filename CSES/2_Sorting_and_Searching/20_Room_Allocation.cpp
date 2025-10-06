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
    int n; cin >> n;
    
    vector<int> ans(n);
	vector<pair<pair<int,int>, int>> v(n); //{{arrive, depart}, original idx}
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> rooms; //{depart, room used}
	
	for(int i = 0; i < n; i++){
		cin >> v[i].fi.fi >> v[i].fi.se;
		v[i].se = i;
	}
	
	sort(v.begin(), v.end());
	
    int roomIdx = 1;
    rooms.push({-1, roomIdx});

    //ideally, we want to assign a room that was used by a customer to another customer
    //the greedy approach will be to find a customer who departs the earliest, 
    //so we can assign the former customer room to the new customer
    //to sort the depart time dynamically, we can use pq (with adjustment: greater<>())

    for (int i = 0; i < n; i++){
        int arrive = v[i].fi.fi;
        int depart = v[i].fi.se;
        int idx = v[i].se;
    
        int quickestDepart = rooms.top().fi; 
        int usedRoom = rooms.top().se; 

        //if possible, assign this room to the new customer
        if (quickestDepart < arrive){
            rooms.pop();
            rooms.push({depart, usedRoom});
            ans[idx] = usedRoom;
        }

        //else, assign a new room to the new customer
        else{
            rooms.push({depart, ++roomIdx});
            ans[idx] = roomIdx;
        }
    }

    cout << roomIdx << "\n";
    for (auto &roomUsed : ans) cout << roomUsed << " ";
}