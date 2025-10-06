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

string s;
bool vis[10][10];
int dirx[4] = {0, -1, 0, 1};
int diry[4] = {-1, 0, 1, 0};
pair<int,int> l = {dirx[0], diry[0]};
pair<int,int> u = {dirx[1], diry[1]};
pair<int,int> r = {dirx[2], diry[2]};
pair<int,int> d = {dirx[3], diry[3]};

int solve(int x, int y, int pathLength){
//base case
    //if ended in the wrong spot or if arrive at the spot too early
    if (pathLength == s.length() || (x == 7 && y == 1)){
        if (pathLength == s.length() && (x == 7 && y == 1)){
            return 1;
        }
        else{
            return 0;
        }
    }

//optimizations
    //if cant go up/down but can go left/right
    if ((!vis[x+l.fi][y+l.se] && y > 1) && (!vis[x+r.fi][y+r.se] && y < 7) && (vis[x+d.fi][y+d.se] || x==7) && (vis[x+u.fi][y+u.se] || x==1)){
        return 0;
    }

    //if cant go left/right but can go up/down
    if ((vis[x+l.fi][y+l.se] || y==1) && (vis[x+r.fi][y+r.se] || y==7) && (!vis[x+d.fi][y+d.se] && x < 7) && (!vis[x+u.fi][y+u.se] && x > 1)){
        return 0;
    }

//if the current path if valid, proceed
    if (s[pathLength] == '?'){
        int ret = 0;

        for (int i = 0; i < 4; i++){
            int nextX = x+dirx[i];
            int nextY = y+diry[i];

            if (nextX>=1 && nextX<=7 && nextY>=1 && nextY<=7){
                if (!vis[nextX][nextY]){
                    vis[nextX][nextY] = 1;
                    ret += solve(nextX, nextY, pathLength+1);
                    vis[nextX][nextY] = 0;
                }
            }
        }

        return ret;
    }
    else{
        int ret;

        int idx;
        switch(s[pathLength]) {
            case 'L':
                idx = 0; break;
            case 'U':
                idx = 1; break;
            case 'R':
                idx = 2; break;
            case 'D':
                idx = 3; break;
        }
        
        int nextX = x+dirx[idx];
        int nextY = y+diry[idx];
        if (nextX>=1 && nextX<=7 && nextY>=1 && nextY<=7 && !vis[nextX][nextY]){
            vis[nextX][nextY] = 1;
            ret = solve(nextX, nextY, pathLength+1);
            vis[nextX][nextY] = 0;
        }
        else{
            return 0;
        }

        return ret;
    }
}

int32_t main(){
    nah_id_win;
    cin >> s;
    vis[1][1] = 1;
    cout << solve(1,1,0) << "\n";
}