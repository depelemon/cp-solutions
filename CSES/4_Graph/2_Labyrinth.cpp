#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
//typedef long long = ll;
//#define int long long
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

int dirx[4] = {0, 1, 0, -1};
int diry[4] = {1, 0, -1, 0};
char dir[4] = {'D', 'R', 'U', 'L'};

int32_t main() {
	nah_id_win; 
    int n, m; cin >> n >> m;
    vector<vector<char>> grid(n, vector<char>(m));
    //vector<vector<bool>> vis(n, vector<bool>(m, 0));
    deque <pair<int,int>> dq;
    vector<vector<int>> dist(n, vector<int>(m, -1));

	pair<int,int> a;

    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            cin >> grid[i][j];
            if (grid[i][j] == 'A'){
				a = {i,j};
                dist[a.fi][a.se] = 0;
                dq.push_back(a);
            }
        }
    }

    while (!dq.empty()){
        int r = dq.front().fi;
        int c = dq.front().se;
        int d = dist[r][c];
        dq.pof();

        if (grid[r][c] == 'B'){
            cout << "YES\n";
			cout << d <<"\n";

			vector<char> move;
			while (r != a.fi || c != a.se){
				for (int i = 0; i < 4; i++){
					int prevR = r + diry[i];
            		int prevC = c + dirx[i];

					if (prevR >= 0 && prevR < n && prevC >= 0 && prevC < m){
						if (dist[r][c] - dist[prevR][prevC] == 1 ){
							move.push_back(dir[(i + 2) % 4]);
							r = prevR; c = prevC;
							break;
						}
					}
				}
			}

			reverse(move.begin(), move.end()); for(auto it : move) cout << it;

            return 0;
        }

        for (int i = 0; i < 4; i++){
            int nextR = r + diry[i];
            int nextC = c + dirx[i];

            if (nextR >= 0 && nextR < n && nextC >= 0 && nextC < m){
                if (dist[nextR][nextC] == -1 && grid[nextR][nextC] != '#'){
                    dist[nextR][nextC] = d + 1;
                    dq.pb({nextR, nextC});
                }
            }
        }
    }

    cout << "NO\n";
}