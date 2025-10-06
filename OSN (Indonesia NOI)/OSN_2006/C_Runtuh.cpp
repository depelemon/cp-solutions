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

int n, m; 
vector<string> grid;

void erase(int r){
	for (int c = 0; c < m; c++){
		grid[r][c] = '0';
	}
}

bool full_row(int r){
	for (int c = 0; c < m; c++){
		if(grid[r][c] == '0') return false;
	}
	return true;
}

void fall(int r, int c){
    int switch_r = r;

    while (switch_r < n-1 && grid[switch_r + 1][c] == '0'){
        switch_r++;
    }

    grid[r][c] = '0';
    grid[switch_r][c] = '1';
}

int32_t main(){
	cin >> n >> m; grid.resize(n);
	for (int i = 0; i < n; i++){
		cin >> grid[i];
	}

	bool repeat = true;
	while (repeat){
		repeat = false;
		int lowest_erased = -1;

		for (int i = 0; i < n; i++){
			if (full_row(i)){
				erase(i);
				lowest_erased = i;
				repeat = true;
			}
		}
        //cout << "low erase " << lowest_erased << "\n";
		for (int i = lowest_erased - 1; i >= 0; i--){
			for (int j = 0; j < m; j++){
				if (grid[i][j] == '1'){
                    //cout << "fall " << i << " " << j << "\n";
                    fall(i, j);
                }
			}
		}
	}

	for (int i = 0; i < n; i++){
		cout << grid[i] << "\n";
	}
}