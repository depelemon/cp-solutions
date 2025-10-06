#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0);
#define f_open freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout);
//typedef long long ll;
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
using namespace std;
const int MOD = 1e9 + 7;

signed main(){
    nah_id_win
    int n, a, b; cin >> n >> a >> b;
    int w = a+b;

    vector<int> days;
    for (int i = 0; i < n; i++){
        int d; cin >> d;
        days.pb(d % w);
    }
    
    sort(days.begin(), days.end());

    if((days[days.size()-1] - days[0]) + 1 > a){
        if (days[0] == 0){
            for (int i = 0; i < n; i++){
                if (days[i] > days[0]){
                    if (days[0]+w - days[i]+1 <= a){
                        cout << "Yes\n";
                        return 0;
                    }
                }
            }
        }
        cout << "No\n";
        return 0;
    }
    cout << "Yes\n";
}

