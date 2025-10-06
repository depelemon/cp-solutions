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

int n, m, x;
vector<int> ans;
vector<pair<int, char>> throws; //{length thrown, direction}
map <pair<int, int>, bool> vis; //{{p, t}, vis?}

//p : the player holding the ball right now
//t : the number of throws that have been done

void dfs(pair<int, int> node){
    int p = node.fi; // 1 - n
    int t = node.se; // 1 - m

    if (t == m){
        ans.push_back(p);
        return;
    }

    pair<int, int> nextNode;
    nextNode.se = t+1;

    int nextLen = throws[t+1].fi;
    int nextDir = throws[t+1].se;

    //c == 0 : go clockwise
    if (nextDir == '0'){ 
        nextNode.fi = (p + nextLen - 1)%n + 1;

        if (!vis[nextNode]){
            vis[nextNode] = 1;
            dfs(nextNode);
        }
    }

    //c == 1: go counterclockwise
    else if (nextDir == '1'){ 
        nextNode.fi = (p + n - nextLen - 1)%n + 1;

        if (!vis[nextNode]){
            vis[nextNode] = 1;
            dfs(nextNode);
        }
    }

    //c == ?: try both (branch in recursive function)
    else if (nextDir == '?'){ 
        nextNode.fi = (p + nextLen - 1)%n + 1;
        if (!vis[nextNode]){
            vis[nextNode] = 1;
            dfs(nextNode);
        }

        nextNode.fi = (p + n - nextLen - 1)%n + 1;
        if (!vis[nextNode]){
            vis[nextNode] = 1;
            dfs(nextNode);
        }
    }
}

void solve(){
    cin >> n >> m >> x;
    
    //input
    throws.resize(m+1);
    for (int i = 1; i <= m; i++){
        cin >> throws[i].fi >> throws[i].se;
    }

    dfs({x, 0}); //start dfs
    sort(ans.begin(), ans.end()); //have to be in ascending order

    //output
    cout << ans.size() << "\n";
    for (auto it : ans){
        cout << it << " ";
    }
    cout << "\n";

    //reset data structures
    ans.clear();
    throws.clear();
    vis.clear();
}

int32_t main(){
	nah_id_win;
    int t; cin >> t;
    while (t--){
        solve();
    }
}