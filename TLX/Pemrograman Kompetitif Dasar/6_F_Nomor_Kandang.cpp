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

int32_t main(){
    nah_id_win;
    ull n; cin >> n;
    vector<ull> cnt(n+1); // banyak pelat ke i yang dibeli
    vector<ull> a(n+1); //palet
    vector<pair<ull,ull>> v(n+1); //{harga, original idx}, bakal disort by harga nanti
    
    for (int i = 0; i <= n; i++){
        cin >> a[i];
        v[i].fi = a[i]; v[i].se = i;
    }
    ull m; cin >> m;

    sort(v.begin(), v.end());
    auto itCheapest = prev(upper_bound(v.begin(), v.end(), make_pair(v[0].fi, (ull)1e9)));
    auto itSecCheapest = prev(upper_bound(v.begin(), v.end(), make_pair(v[1].fi, (ull)1e9)));
    ull cheapest = (*itCheapest).fi;
    ull secCheapest = (*itSecCheapest).fi;
    ull cheapestIdx = (*itCheapest).se;
    ull secCheapestIdx = (*itSecCheapest).se;

    //gabisa beli apapun
    if (m < cheapest) {
        cout << "0\n";
        return 0;
    }

    // greedy
    if (cheapestIdx == 0) {
        // cuma bisa beli angka 0
        if (m < secCheapest) {
            cout << "1\n0\n0\n";
            return 0;
        }

        for (int i = n; i >= 0; i--){
            //kalau bisa dapet palet cheapest sama banyaknya, berarti untung ambil i
            if ((m-a[i])/a[cheapestIdx] == (m-a[secCheapestIdx])/a[cheapestIdx]
            && a[i] <= m){
                secCheapest = a[i];
                secCheapestIdx = i;
                break;
            }
        }

        // minimal beli 1 angka yang *bukan* 0 biar ngehindari "000000..."
        cnt[secCheapestIdx]++;
        m -= secCheapest;
    }
    cnt[cheapestIdx] += (m / cheapest);
    m %= cheapest;

    // kalau masih ada uang sisa, cek bisa tuker palet ke palet yg angkanya lebih besar
    for (int i = n; (i > cheapestIdx) && (cnt[cheapestIdx] > 0); i--) {
        ull amt = min(m/(a[i]-a[cheapestIdx]), cnt[cheapestIdx]);
        cnt[cheapestIdx] -= amt;
        cnt[i] += amt;
        m -= amt*(a[i]-a[cheapestIdx]);
    }

    // output
    ull totalBought = 0; for (auto &x : cnt) totalBought += x;

    string awal = "", akhir = "";
    for (int i = n; i >= 0; i--) {
        ull len = min((ull)50 - (ull)awal.length(), cnt[i]);
        for (int j = 0; j < len; j++) {
            awal = awal + (char)(i + '0');
        }
    }
    for (int i = 0; i <= n; i++) {
        ull len = min((ull)50 - (ull)akhir.length(), cnt[i]);
        for (int j = 0; j < len; j++) {
            akhir = (char)(i + '0') + akhir;
        }
    }
    cout << totalBought << "\n";
    cout << awal << "\n" << akhir << "\n";
}s