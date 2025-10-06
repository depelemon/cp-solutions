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
	nah_id_win; with_this_treasure_i_summon("blocks");
	int n; cin >> n;
    vector<int> occ(26);
    for (int i = 0; i < n; i++){
        string s1, s2;
        cin >> s1 >> s2;

        vector<int> temp1(26);
        vector<int> temp2(26);
        for (int i = 0; i < s1.length(); i++){
            temp1[s1[i] - 'a']++;
        }
        for (int i = 0; i < s2.length(); i++){
            temp2[s2[i] - 'a']++;
        }
        for (int i = 0; i < 26; i++){
            occ[i] += max(temp1[i], temp2[i]);
        }
    }

    for (int i = 0; i < 26; i++){
        cout << occ[i] << "\n";
    }
}