#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

string nama[1005];

int insertion_sort(int idx){
    while (idx > 0){
        if (nama[idx] < nama[idx-1]){
            swap(nama[idx], nama[idx-1]);
        }
        else{
            return idx;
        }
        idx--;
    }
    return idx;
}

int main(){
    akuKaya
    
    int n;
    cin >> n;

    for (int i = 0; i < n; i++){
        cin >> nama[i];
        cout << insertion_sort(i) + 1 << endl;
    }
}