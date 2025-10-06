#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
//typedef long long = ll;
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

int32_t main() {
	nah_id_win; with_this_treasure_i_summon("mixmilk");
    vector<pair<int,int>> bucket(3); //{capacity, contained}
    for (int i = 0; i < 3; i++){
        cin >> bucket[i].first >> bucket[i].second;
    }

    for (int i = 0; i < 100; i++){
        int idx1 = i%3, idx2 = (i+1)%3;
        int poured = min(bucket[idx2].first - bucket[idx2].second, bucket[idx1].second);
        bucket[idx1].second -= poured;
        bucket[idx2].second += poured;
    }

    for (int i = 0; i < 3; i++){
        cout << bucket[i].second << "\n";
    }
}