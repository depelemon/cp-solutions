#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
typedef long long ll;
using namespace std;

void solve(){
    int count[27] = {0}, a[200005];
    int n; cin >> n;
    cin >> a[0]; count[0]++; cout << "a";
    for(int i = 1; i < n; i++){
        cin >> a[i];
        for (int c = 0; c < 26; c++){
            if (count[c] == a[i]){
                cout << char(c+'a'); count[c]++;
                break;
            } 
        }
    }
    cout << "\n";
}
//maybe can apply binser if TLE(?)

int main(){
    akuKaya
    int t; cin >> t;
    while(t--){
        solve();
    }
}