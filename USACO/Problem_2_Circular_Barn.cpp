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

int n; 
vector<int> r;

int bfs(int startingNode){
    deque<pair<int, int>> q; //{node, dist}
    vector<bool> vis(n);
    int dir[2] = {n-1, 1}; //to the left, to the right
    
    vis[startingNode] = 1;
    q.pb({startingNode, 1});

    int walked = 1;
    while(!q.empty()){
        int node = q.front().fi;
        int dist = q.front().se;
        q.pof();

        walked *= dist*r[node];

        for (int i = 0; i < 2; i++){
            int nextNode = (node + dir[i]) % n;

            if (!vis[nextNode]){
                vis[nextNode] = 1;
                q.push_back({nextNode, dist+1});
            }
        }
    }

    return walked;
}

int32_t main(){
	nah_id_win; with_this_treasure_i_summon("cbarn");
	int n; cin >> n;
	int a[n];
	for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    int sum = 0, mul_sum = 0;
	for(int i = 0; i < n; i++) sum += a[i], mul_sum += a[i]*i;

	int ans = INT_MAX, sum_so_far = 0;
	for(int i = 0; i < n; i++){
		ans = min(ans, n*sum_so_far + mul_sum - i*sum);
		sum_so_far += a[i];
	}

    cout << ans << "\n";
}
//copy pasted this