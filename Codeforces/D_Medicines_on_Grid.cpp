#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
#define ull unsigned long long
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
#define all(x) (x).begin(), (x).end()
using namespace std;
const int MOD = 1e9 + 7;

void with_this_treasure_i_summon(string name){
    freopen((name + ".in").c_str(), "r", stdin); 
    freopen((name + ".out").c_str(), "w", stdout);
}

int dirx[4] = {0, -1, 0, 1};
int diry[4] = {-1, 0, 1, 0};

signed main(){
    nah_id_win;
    int n, m; cin >> n >> m;

    pair<int,int> start;
    vector<vector<char>> grid(n+1, vector<char>(m+1));
    vector<vector<int>> med(n+1, vector<int>(m+1));
    vector<vector<int>> dp(n+1, vector<int>(m+1));
    queue<pair<pair<int,int>,int>> q;
    
    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= m; j++){
            cin >> grid[i][j];
            if (grid[i][j] == 'S') q.push({{i,j}, 0});
        }
    }

    int k; cin >> k;
    for (int i = 0; i < k; i++){
        int x, y, val; cin >> x >> y >> val;
        med[x][y] = val;
    }

    while (!q.empty()){
        int x = q.front().fi.fi;
        int y = q.front().fi.se;
        int energy = max(q.front().se, med[x][y]);
        q.pop();

        //cout << "traversed " << x << " " << y << " energy " << energy << "\n";

        if(grid[x][y] == 'T'){
            cout << "Yes\n";
            return 0;
        }

        if(dp[x][y] < energy){
            dp[x][y] = energy;

            for (int i = 0; i < 4; i++){
                int vx = x + dirx[i];
                int vy = y + diry[i];

                if (vx > 0 && vx <= n && vy > 0 && vy <= m){
                    if (grid[vx][vy] != '#' && dp[vx][vy] <= energy-1){
                        q.push({{vx, vy}, energy-1});
                    }
                }
            }
        } 
    }

    cout << "No\n";
}