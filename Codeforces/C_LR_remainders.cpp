#include <bits/stdc++.h>
#define ll long long
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0);
using namespace std;

void solve(){
    int n, m; cin >> n >> m;
    vector <int> commIdx, a, ans(n);

    for (int i = 0; i < n; i++){
        int temp; cin >> temp;
        a.push_back(temp % m);
    }
    string s; cin >> s;

    int L = 0, R = n-1;
    for (int i = 0; i < s.length(); i++){
        if (s[i] == 'L'){
            commIdx.push_back(L);
            L++;
        }
        if (s[i] == 'R'){
            commIdx.push_back(R);
            R--;
        }
    }

    ans[0] = a[commIdx[n-1]];
    for (int i = 1; i < n; i++){
        ans[i] = (ans[i-1] * a[commIdx[n-i-1]]) % m;
    }

    for (int i = n-1; i >= 0; i--){
        cout << ans[i] << " ";
    }
    cout << "\n";
}

int main(){
    int t; cin >> t;
    while (t--){
        solve();
    }
}