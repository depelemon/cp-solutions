#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0);
//typedef long long ll;
#define int long long
#define pb push_back
#define fi first
#define se second
using namespace std;

signed main(){
    nah_id_win
    int n, m, k; cin >> n >> m >> k;
    vector <int> a(n);

    for (int i = 0; i < n; i++){
        cin >> a[i];
    }

    sort(a.begin(), a.end());
    
    int h = m + k;
    int ans = 0, idx = 0;
    //greedy approach: for every day, find the smallest A[i] that is bigger than h
    while(idx < n){
        if (h < a[idx]){
            h = a[idx];
            h += k;
            ans++;
        }
        idx++;
    }

    cout << ans << "\n";
}
