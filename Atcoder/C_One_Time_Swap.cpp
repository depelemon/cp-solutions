#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0);
#define f_open freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout);
//typedef long long ll;
#define int long long
#define pb push_back
#define fi first
#define se second
using namespace std;

int cnt[26+5];
 
signed main(){
    nah_id_win
    string s; cin >> s;
    int n = s.length();
    for (int i = 0; i < n; i++){
        cnt[s[i] - 'a']++;
    }

    bool same = false;
    int ans = n*n;
	for(int i = 0; i < 26; i++){
		ans -= cnt[i]*cnt[i];
		if(cnt[i] > 1) same=true;
	}

	ans/=2;
	if(same) ans++;
	cout<<ans<<endl;
}