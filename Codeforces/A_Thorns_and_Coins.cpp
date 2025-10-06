#include <bits/stdc++.h>
#define ll long long
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0);
using namespace std;

void solve(){
    int n; string s; cin >> n >> s;
    int sum = 0;
    for (int i = 0; i < n; i++){
        if (s[i] == '@') sum++;
        if (s[i] == '*' && s[i+1] == '*') break;
    }
    cout << sum << "\n";
}

int main(){
    akuKaya
    int t; cin >> t;
    while(t--){
        solve();
    }
}