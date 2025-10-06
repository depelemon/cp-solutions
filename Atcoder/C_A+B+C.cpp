#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0);
//typedef long long ll;
#define int long long
#define pb push_back
#define fi first
#define se second
using namespace std;

vector <int> bf;

bool binser(int x){
    int l = 0;
    int r = bf.size();
    while (l <= r){
        int m = (l+r) / 2;
        if (x < bf[m]) r = m-1;
        else if (x > bf[m]) l = m+1;
        else return true;
    }
    return false;
}

void solve(){
    int x; cin >> x;
    if (binser(x)) cout << "Yes" << "\n";
    else cout << "No" << "\n";
}

signed main(){
    nah_id_win
    int n; cin >> n;
    vector <int> a(n);
    for (int i = 0; i < n; i++){
        cin >> a[i];
    }

    int m; cin >> m;
    vector <int> b(m);
    for (int i = 0; i < m; i++){
        cin >> b[i];
    }

    int l; cin >> l;
    vector <int> c(l);
    for (int i = 0; i < l; i++){
        cin >> c[i];
    }

    //bruteforce
    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            for (int k = 0; k < l; k++){
                int temp = a[i] + b[j] + c[k];
                bf.pb(temp);
            }
        }
    }

    sort(bf.begin(), bf.end());

    int q; cin >> q;
    while(q--){
        solve();
    }
}
