#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve(){
    int n; cin >> n;
    string s; cin >> s;
    int lowb, upb;
    for (int i = 0; i < n; i++){
        if (s[i] == 'B'){
            lowb = i; break;
        } 
    }
    for (int i = n-1; i >= 0; i--){
        if (s[i] == 'B'){
            upb = i; break;
        }
    }
    cout << upb - lowb + 1 << "\n";
}

int main(){
    akuKaya
    int t; cin >> t;
    while (t--){
        solve();
    }
}