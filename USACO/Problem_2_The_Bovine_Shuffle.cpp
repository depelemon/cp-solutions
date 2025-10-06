#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
//typedef long long = ll;
//#define int long long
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

int dirx[4] = {0, 1, 0, -1};
int diry[4] = {1, 0, -1, 0};
char dir[4] = {'D', 'R', 'U', 'L'};

int32_t main() {
	nah_id_win; with_this_treasure_i_summon("shuffle");

    int n; cin >> n;
    vector<int> v(n+1);
    vector<string> cows(n+1);

    for (int i = 1; i <= n; i++){
        cin >> v[i];
    }

    for (int i = 1; i <= n; i++){
        cin >> cows[i];
    }
    
    for (int i = 1; i <= n; i++){
        cout << cows[v[v[v[i]]]] << "\n";
    }
}