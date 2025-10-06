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

int grid[105][105];
bool vis[105][105];
int dirx[5] = {0, 0, 1, -1};
int diry[5] = {1, -1, 0, 0};

signed main(){
    nah_id_win
    deque <pair<pair<int, int>, int>> dq; // {{x,y}, distance}
    int n, m; cin >> n >> m;
    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= m; j++){
            cin >> grid[i][j];
        }
    }

    int a, b; cin >> a >> b;
    dq.pb({{a, b}, 1}); vis[a][b] = 1;

    while(!dq.empty()){
        int x = dq.front().fi.fi;
        int y = dq.front().fi.se;
        int val = dq.front().se;

        if (x <= 1 || x >= n || y <= 1 || y >= m){
            cout << val << "\n";
            break;
        }

        else{
            for (int i = 0; i < 4; i++){
                int xx = x + dirx[i];
                int yy = y + diry[i];
                if (grid[xx][yy] != -1 && !vis[xx][yy]){
                    vis[xx][yy] = 1;
                    dq.pb({{xx, yy}, val+1});
                }
            }
        }

        dq.pof();
    }
}