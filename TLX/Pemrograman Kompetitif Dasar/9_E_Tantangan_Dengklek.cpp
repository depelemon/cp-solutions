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

bool compare(vector<int> node, vector<int> correct){
	for (int i = 0; i < node.size(); i++){
		if (node[i] != correct[i]) return false;
	}
	return true;
}

int32_t main(){
	nah_id_win; //with_this_treasure_i_summon("eighthandledsworddivergentsiladivinegeneralmahoraga");
	int n; cin >> n; 
    map <vector<int>, bool> vis; // have this permutation been made before?
    deque<pair<vector<int>, int>> q; //{permutation, steps}
    vector<int> p(n);
    for (int i = 0; i < n; i++){
        cin >> p[i];
    }
    int k; cin >> k;

    vector<int> correct(n);
    for (int i = 0; i < n; i++){
        correct[i] = i+1;
    }

    vis[p] = 1;
    q.pb({p, 0});
    while(!q.empty()){
        vector<int> node = q.front().fi;
        int dist = q.front().se;
        q.pof();

		// for (int i = 0; i < node.size(); i++) cout << node[i] << " ";
		// cout << "\n";

        if (compare(node, correct)){
            cout << dist << "\n";
            return 0;
        }

        for (int i = 0; i <= n-k; i++){
            vector<int> nextNode = node;
            reverse(nextNode.begin()+i, nextNode.begin()+i+k);

            if (!vis[nextNode]){
                vis[nextNode] = 1;
                q.pb({nextNode, dist+1});
            }
        }
    }

    cout << "-1\n";
}