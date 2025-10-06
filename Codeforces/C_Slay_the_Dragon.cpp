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
#define all(x) (x).begin(), (x).end()
using namespace std;
const int MOD = 1e9 + 7;

void with_this_treasure_i_summon(string name){
    freopen((name + ".in").c_str(), "r", stdin); 
    freopen((name + ".out").c_str(), "w", stdout);
}

signed main(){
    nah_id_win;
    int n; cin >> n;
    vector<int> heroes(n); 

    int sumPower = 0;
    for (auto &x : heroes){
        cin >> x;
        sumPower += x;
    }
    
    sort(all(heroes));

    int m; cin >> m;
    vector<pair<int,int>> dragons(m); //{defense(x), attack power(y)} 
    for (auto &[x, y] : dragons){
        cin >> x >> y;
    }

    //solve here
    for (auto &[x, y] : dragons){
        int coinsUsed = 0;
        int heroPower;

        //configure the hero who will defeat the dragon and defend
        auto it = lower_bound(all(heroes), x);

        //no heroes with power >= x, use the coins
        if (it == heroes.end()){ 
            heroPower = *prev(it);
            coinsUsed += x - heroPower;

            if (sumPower - heroPower < y) coinsUsed += y - (sumPower - heroPower);
        }

        //there exists a hero who can defeat the dragon without using coin
        else{
            heroPower = *it;
            if (sumPower - heroPower < y){
                coinsUsed += y - (sumPower - heroPower);
                
                if (heroPower != x && it != heroes.begin()){
                    //if heroPower == x, we dont need to make adjustment since its the most optimal
                    //but if not, we need to consider a second candidate for hero, the previous one
                    int heroPowerSec = *prev(it);
                    int coinsUsedSec = x - heroPowerSec;
                    if (sumPower - heroPowerSec < y) coinsUsedSec += y - (sumPower - heroPowerSec);
                    
                    if (coinsUsedSec < coinsUsed){
                        coinsUsed = coinsUsedSec;
                        heroPower = heroPowerSec;
                    }
                }
            }
        }

        cout << coinsUsed << "\n";
    }
}