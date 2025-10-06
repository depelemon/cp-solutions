#include <bits/stdc++.h>
#define ll long long
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve(){
    string s; cin >> s;

    int cnt = 0;
    for (int i = 0; i < s.length(); i++){
        if (s[i] == 'A') cnt++;
    }

    cout << ((cnt >= 3)? "A":"B") << "\n";
}

int main(){
    akuKaya
    int t; cin >> t;
    while(t--){
        solve();
    }
}