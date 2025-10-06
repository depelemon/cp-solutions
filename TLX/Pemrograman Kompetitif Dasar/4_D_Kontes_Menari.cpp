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
const int MAXH = 100005;

int dirx[4] = {0, -1, 0, 1};
int diry[4] = {-1, 0, 1, 0};
char dir[4] = {'L', 'U', 'R', 'D'};

//spam global variable lol
int N, R, Y, J;
vector<pair<int, char>> gerakan;
vector<int> juri, perm, cnt(MAXH);
vector<bool> chosen;

void solve(){
	int score = 0; 
	int meyakinkan = 0;
	char lastGerakan = '-';
	
	for (int i = 0; i < R; i++){
		int tempScore = gerakan[perm[i]].fi;
		
		if (lastGerakan == 'P') tempScore *= 2;
		else if (lastGerakan == 'L') tempScore /= 2;
		
		tempScore += (meyakinkan * Y);
		score += tempScore;
		
		lastGerakan = gerakan[perm[i]].se;
		if (gerakan[perm[i]].se == 'Y') meyakinkan = 1;
	}
	
	cnt[score]++;
}

void brute(){
	if (perm.size() == R){
		solve(); return;
	}
	
	for (int i = 0; i < N; i++){
		if (!chosen[i]){
			chosen[i] = 1; perm.pb(i);
			brute();
			chosen[i] = 0; perm.pob();
		}
	}
}

signed main(){
	thoughtcrime
	string s; int num; cin >> s >> num;
	cin >> N >> R >> Y >> J;
	
	gerakan.resize(N); chosen.resize(N);
	for (int i = 0; i < N; i++){
		cin >> gerakan[i].fi >> gerakan[i].se;
	}
	
	juri.resize(J);
	for (int i = 0; i < J; i++){
		cin >> juri[i];
	}
	
	brute();
	
	for (int i = MAXH-2; i >= 0; i--){
		cnt[i] += cnt[i+1];
	}
	
	for (int i = 0; i < J; i++){;
		cout << cnt[juri[i] + 1] << "\n";
	}
}