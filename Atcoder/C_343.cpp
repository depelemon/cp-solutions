#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0);
typedef long long ll;
#define pb push_back
#define fi first
#define se second
using namespace std;

bool isPalindrome(ll num) {
    string s = to_string(num);
    for (int i = 0; i < s.length() / 2; i++) {
        if (s[i] != s[s.length() - 1 - i]) return false;
    }
    return true;
}

int main() {
    akuKaya
    ll n;
    cin >> n;

    ll x = cbrtl(n);
    ll ans = 0;

    for (ll y = x; y >= 1; y--) {
        ans = y * y * y;
        if (isPalindrome(ans)) {
            break;
        }
    }

    cout << ans << "\n";
}