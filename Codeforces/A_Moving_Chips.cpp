#include <bits/stdc++.h>
#define ll long long
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0);
using namespace std;

void solve(){
    int n; cin >> n;
    vector <int> v;
    for (int i = 0; i < n; i++){
        int temp; cin >> temp;
        v.push_back(temp);
    }

    int firstIdx, lastIdx;
    for (int i = 0; i < v.size(); i++){
        if (v[i] == 1){
            firstIdx = i; break;
        }
    }
    for(int i = v.size()-1; i >= 0; i--){
        if (v[i] == 1){
            lastIdx = i; break;
        }
    }

    int cnt = 0;
    for (int i = firstIdx + 1; i < lastIdx; i++){
        if (v[i] == 0) cnt++;
    }

    cout << cnt << "\n";
}

int main(){
    akuKaya;
    int t; cin >> t;
    while(t--){
        solve();
    }
}