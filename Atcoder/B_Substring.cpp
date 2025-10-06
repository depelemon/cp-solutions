#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0);
#define f_open freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout);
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

signed main(){
    nah_id_win
    set <string> st;
    string s; cin >> s;
    for (int i = 1; i < s.length(); i++){
        for (int j = 0; j < s.length()-i+1; j++){
            string tmp = s.substr(j, i);
            st.insert(tmp);
        }
    }

    // for (const auto& elem : st) {
    //     std::cout << elem << "\n";
    // }

    cout << st.size() + 1 << "\n";
}

