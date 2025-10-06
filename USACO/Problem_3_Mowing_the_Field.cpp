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

set<set<char>> S[4];

void test(char a, char b, char c) {
   set<char> s;
   s.insert(a);
   s.insert(b);
   s.insert(c);
   S[s.size()].insert(s);
}

int32_t main() {
    nah_id_win; with_this_treasure_i_summon("mowing");
    int n; cin >> n;

    map <char, pair<int,int>> dir {
        {'W', {-1,0}},
        {'N', {0,1}}, 
        {'E',{1,0}},
        {'S',{0,-1}}
    };
    pair<int,int> cur{0,0}; //current coordinates
    map<pair<int, int>, int> vis{{cur, 0}}; //{{x,y}, time visited}

    int ans = 1e9;
    int time = 1;
	for (int i = 0; i < n; i++){
        char c; int steps; cin >> c >> steps;
        while (steps--){
            time++;
            cur.fi += dir[c].fi;
            cur.se += dir[c].se;

            if (vis.count(cur)) { //if have been visited before
				ans = min(ans, time - vis[cur]);
			}

            vis[cur] = time; //update the time visited for current coordinate
        }   
    }

    cout << ((ans == 1e9)? -1 : ans) << "\n";
}