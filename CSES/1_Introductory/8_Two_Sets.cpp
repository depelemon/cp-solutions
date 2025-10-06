#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
typedef long long ll;
using namespace std;

int main(){
    akuKaya
    ll n; cin >> n;

    ll sum1 = 0, sum2 = 0;
    if (n % 4 == 0 || n % 4 == 3){
        cout << "YES" << "\n";

        vector<ll> a, b;
        for (ll i = n; i >= 1; i--){
            if (sum1 <= sum2){
                sum1 += i; 
                a.push_back(i);
            }
            else{
                sum2 += i;
                b.push_back(i);
            }
        }
        
        cout << a.size() << "\n";
        for (ll i = 0; i < a.size(); i++) cout << a[i] << " ";
        cout << "\n";

        cout << b.size() << "\n";
        for (ll i = 0; i < b.size(); i++) cout << b[i] << " ";
        cout << "\n";
    }
    else cout << "NO" << "\n";
}