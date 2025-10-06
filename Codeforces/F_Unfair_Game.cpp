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

// tc: 4 4 0 0
// 4 4 0 0 ans++
// 4 3 0 0 
// 4 2 0 0 ans++
// 4 1 0 0
// 4 0 0 0 ans++
// 3 0 0 0
// 2 0 0 0 ans++
// 1 0 0 0 
// 0 0 0 0 *ends
// ans = 4

//tc: 3 3 3 1
// 3 3 3 1 
// 3 3 3 0 ans++
// 3 3 2 0
// 3 2 2 0
// 2 2 2 0 ans++
// 2 2 1 0
// 2 2 0 0 ans++
// 2 1 0 0
// 2 0 0 0 ans++
// 1 0 0 0
// 0 0 0 0 *ends
// ans = 4

// x xor x = 0, so bob wins if all the number counts is even
// exception: 1 xor 2 xor 3 = 0
// greedy: erase one number until all of it is gone
// idk

void solve() {
    int a, b, c, d;
    cin >> a >> b >> c >> d;
   
    int ans = a/2 + b/2 + c/2 + d/2;
    ans += (a%2) * (b%2) * (c%2);

    cout<< ans << "\n";
}

int32_t main(){
	nah_id_win; //with_this_treasure_i_summon("eighthandledsworddivergentsiladivinegeneralmahoraga");
	int t; cin >> t;
	while (t--){
		solve();
	}
}