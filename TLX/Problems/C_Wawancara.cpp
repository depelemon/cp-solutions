#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0);
typedef long long ll;
#define pb push_back
#define fi first
#define se second
using namespace std;

int main(){
    akuKaya
    vector<int> start;
    int n, k, d; cin >> n >> k >> d;
    for (int i = 0; i < n; i++){
        int t; cin >> t;
        start.pb(t);
    }

    sort(start.begin(), start.end());

    vector<int> end(k, 0);
    int time = 0;
    for (int i = 0; i < n; i++){
        end[i%k] = max(end[i%k]+d, start[i]+d);
        time = max(time, end[i%k]);
    }
    cout << time << "\n";
}   