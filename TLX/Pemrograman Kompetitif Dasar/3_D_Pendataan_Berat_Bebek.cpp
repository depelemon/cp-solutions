#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int quack[100005];
int n, q;

int modifBinser(int x){
    int l = 0;
    int r = n;

    while (l < r){
        int m = (l+r)/2;

        if (x >= quack[m]) l = m + 1;
        else r = m;
    }

    return l;
}

int main(){
    akuKaya

    cin >> n;
    for (int i = 0; i < n; i++) cin >> quack[i];;

    cin >> q;
    while (q--){
        int x, y;
        cin >> x >> y;

        cout << modifBinser(y) - modifBinser(x) << endl;
    }
}

//simpler solution
/*
#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int quack[100005];
int n, q;

int main(){
    akuKaya
    cin >> n;

    vector<int> quack(n);
    for (int i = 0; i < n; i++) cin >> quack[i];;

    cin >> q;
    while (q--){
        int x, y;
        cin >> x >> y;
        cout << upper_bound(quack.begin(), quack.end(), y) - upper_bound(quack.begin(), quack.end(), x) << endl;
    }
}
*/