#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0);
#define int long long
#define pb push_back
#define fi first
#define se second
using namespace std;

int sumA, sumB;
vector<int> a, b, prefB;
int n, m;

//compares mean of A and B
bool compare(int B, int idx){
    double x = (sumA + B * 1.000) / (n + m - idx);
    double y = (sumB - B * 1.000) / (idx);
    //cout << "x y " << x << " " << y << "\n";
    return x > y;
}

signed main(){
    cin >> n >> m;
    prefB.resize(m);

    //input
    for (int i = 0; i < n; i++){
        int temp; cin >> temp;
        a.pb(temp);
    }
    for (int i = 0; i < m; i++){
        int temp; cin >> temp;
        b.pb(temp);
    }
    
    //sort
    sort(b.begin(), b.end());
    
    //prefsum
    sumA = a[n-1]; 
    prefB[m-1] = b[m-1];
    for (int i = n-2; i >= 0; i--){
        sumA += a[i];
    }
    for (int i = m-2; i >= 0; i--){
        prefB[i] = prefB[i+1] + b[i];
    }
    sumB = prefB[0];


    //check for the first time
    double x = sumA * 1.00 / n;
    double y = sumB * 1.00 / m;
    if (x > y){
        cout << "0" << "\n";
        return 0;
    }

    //continoue checking 
    int idx = m-1;
    while(idx > 0){
        if (!compare(prefB[idx], idx) || b[idx] == b[idx-1]){
            idx--;
            //cout << "idx " << idx << "\n";
        }
        else{
            cout << prefB[idx] << "\n";
            return 0;
        }
    }

    //idx = 0, means not possible because B have to has at least 1 element
    cout << "-1" << "\n";
}
