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

bool terminate = 0;
map <string, vector<string>> mp;
deque <string> ans;

void output(){
    bool terminate = 1;
    //cout << "aku suka graf\n";
    for (int i = 0; i < ans.size(); i++){
        cout << ans[i] << "\n";
    }
}

void dfs(string start, string goal){
    if (start == goal){
        output();
        return;
    }
    else if (mp[start].empty()){
        return;
    }
    else{
        for (int i = 0; i < mp[start].size(); i++){
            string nextNode = mp[start][i]; 

            ans.pb(nextNode);
            dfs(nextNode, goal)
            ans.pob();
        }
    }
}

signed main(){
    nah_id_win
    int n, m; cin >> n >> m;
    for (int i = 0; i < m; i++){
        string p, c; cin >> p >> c;
        mp[p].pb(c);
    }
    string a, b; cin >> a >> b;

    //jika a parent node
    ans.pb(a);
    dfs(a, b);
    st.pob();

    if (terminate) return 0;

    //jika b parent node
    ans.pb(b);
    dfs(b, a);
    ans.pob();

    if (terminate) return 0;

    cout << "TIDAK MUNGKIN\n";
}