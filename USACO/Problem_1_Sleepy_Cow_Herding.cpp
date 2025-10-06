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

int dirx[4] = {0, -1, 0, 1};
int diry[4] = {-1, 0, 1, 0};
char dir[4] = {'L', 'U', 'R', 'D'};

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

void sortEm(int &a, int &b, int &c){
	if (a > b) swap(a, b);
	if (b > c) swap(b, c);
	if (a > b) swap(a, b);
}

signed main(){
	thoughtcrime 
	with_this_treasure_i_summon("herding");
	int a, b, c; cin >> a >> b >> c;
	sortEm(a, b, c);
	
	int mn;
	if (c == b+1 && b == a+1) mn = 0;
	else if ((b == a + 2) || (c == b + 2)) mn = 1;
	else mn = 2;
	
	int mx = max(c-b-1, b-a-1);
	
	cout << mn << "\n" << mx << "\n";
}