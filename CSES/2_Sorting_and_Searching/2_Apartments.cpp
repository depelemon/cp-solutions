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
    int n, m, k; cin >> n >> m >> k;
    vector<int> applicants(n);
    vector<int> apartements(m);
 
    for (int &x : applicants) cin >> x;
    sort(applicants.begin(), applicants.end());
    for (int &x : apartements) cin >> x;
    sort(apartements.begin(), apartements.end());
 
    int ans = 0;
    int p1 = 0, p2 = 0;
    while(p1 < n && p2 < m){
        int req = applicants[p1];
        int available = apartements[p2];
        if (req - k > available){
            p2++;
        }
        else if (req + k < available){
            p1++;
        }
        else{
            ans++;
            p1++; p2++;
        }
    }
 
    // for(int i = 0, j = 0; i < n && j < m;){
	// 	if(applicants[i] < apartements[j] - k){
	// 		i++;
	// 	}
    //     else if(applicants[i] > apartements[j] + k){
	// 		j++;
	// 	}
    //     else{
	// 		ans++;
	// 		i++; j++;
	// 	}
	// }
 
    cout << ans << "\n";
}
