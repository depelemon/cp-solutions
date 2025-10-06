#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
#define ull unsigned long long 
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
using namespace std;
const int MOD = 1e9 + 7;

void with_this_treasure_i_summon(string name){
    freopen((name + ".in").c_str(), "r", stdin); 
    freopen((name + ".out").c_str(), "w", stdout);
}

priority_queue<int, vector<int>, greater<int>> pq; //sort by minimal, stores value of k[i]-l[i]

int32_t main(){
    nah_id_win;
    string s; cin >> s;
    int n, dengklek, monster; cin >> n >> dengklek >> monster;

    vector<int> staminaReq(n+1);
    vector<int> p(n+1), k(n+1), l(n+1);
    for(int i = 1; i < n; i++){
        cin >> p[i] >> k[i] >> l[i];
        staminaReq[i] = p[i];
    }

    staminaReq[n] = monster;
    for (int i = n-1; i >= 1; i--) staminaReq[i] = max(staminaReq[i], staminaReq[i+1]-1);

    if (staminaReq[1] > dengklek){
        cout << "-1\n"; return 0;
    }

    int ans = 0;
    for (int i = 1; i <= n; i++){
        if (dengklek < staminaReq[i]){
            while (dengklek < staminaReq[i]){
                ans += pq.top();
                pq.pop();
                dengklek++;
            }
        }

        if (l[i] <= k[i]){
            ans += l[i];
            dengklek++;
        }
        else{
            ans += k[i];
            pq.push(l[i] - k[i]);
        }
    }

    cout << ans << "\n";
}