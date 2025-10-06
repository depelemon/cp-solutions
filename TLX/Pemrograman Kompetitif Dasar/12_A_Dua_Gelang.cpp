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
#define pii pair<int,int>
#define all(x) (x).begin(), (x).end()
using namespace std;
const int MOD = 1e9 + 7;

int dirx[4] = {0, -1, 0, 1};
int diry[4] = {-1, 0, 1, 0};
int dir[4] = {'L', 'U', 'R', 'D'};

signed main(){
	nah_id_win;
	int x1, y1, r1; cin >> x1 >> y1 >> r1;
	int x2, y2, r2; cin >> x2 >> y2 >> r2;
	
	int x = x1-x2, y = y1-y2;
	int dist = abs(x*x) + abs(y*y);
	
	int sumR = r1 + r2;
	int diffR = abs(r1-r2);
	
	if (dist <= sumR*sumR && dist >= diffR*diffR) cout << "bersentuhan\n";
	else cout << "tidak bersentuhan\n";
}