#include <bits/stdc++.h>
#define thoughtcrime ios_base::sync_with_stdio(0); cin.tie(0);
#define ull unsigned long long
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
#define pii pair<int,int>
#define all(x) (x).begin(), (x).end()
using namespace std;
const int MOD = 1e9 + 7;

int dirx[8] = {0, -1, -1, -1, 0, 1, 1, 1};
int diry[8] = {-1, -1, 0, 1, 1, 1, 0, -1};

int val(string &x){
	return (x[0] - 'A')*3*3 + (x[1] - 'A')*3 + (x[2] - 'A')*1;
}

vector<vector<char>> grid(3, vector<char>(3));
vector<vector<int>> vis(3, vector<int>(3));
string ans = "CCC";

void dfs(int ui, int uj, string temp){
	vis[ui][uj] = 1;
	if (temp.length() == 3){
		if (val(temp) < val(ans)){
			ans = temp;
		}
	}
	else{
		for (int i = 0; i < 8; i++){
			int vi = ui + dirx[i];
			int vj = uj + diry[i];
			if (vi >= 0 && vi < 3 && vj >= 0 && vj < 3){
				if (!vis[vi][vj]){
					string vtemp = temp;
					vtemp += grid[vi][vj];
					dfs(vi, vj, vtemp);
				}
			}
		}
	}
	vis[ui][uj] = 0;
}

signed main(){
	thoughtcrime
	for (int i = 0; i < 3; i++){
		for (int j = 0; j < 3; j++){
			cin >> grid[i][j];
		}
	}
	
	for (int i = 0; i < 3; i++){
		for (int j = 0; j < 3; j++){
			string temp = "";
			temp += grid[i][j];
			dfs(i, j, temp);
		}
	}
	
	cout << ans << "\n";
}