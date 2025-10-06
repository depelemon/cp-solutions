#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main(){
    akuKaya
    
    int n, x;
    scanf("%d %d", &n, &x);

    vector<pair <double, int> > c_w(n);

    for(int i = 0; i < n; i++){
        scanf("%d", &c_w[i].second);
    }

    for(int i = 0; i < n; i++){
        int temp;
        scanf("%d", &temp);

        c_w[i].first = static_cast<double>(temp) / c_w[i].second;
    }

    sort(c_w.begin(), c_w.end());
    
    double sum = 0;
    int w_now = 0;
    for (int i = n-1; i >= 0; i--){
        int idx = c_w[i].second;
        while ((idx > 0) && (x > 0)){
            sum += c_w[i].first;
            idx--;
            x--;
        }
    }

    printf("%.5lf\n", sum);
}