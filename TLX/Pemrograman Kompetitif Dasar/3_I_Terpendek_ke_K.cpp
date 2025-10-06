#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int height[1005];
int n, k;

void selection_sort(){
    for (int i = 0; i < k; i++){
        int min = i;
        for (int j = i+1; j < n; j++){
            if (height[j] < height[min]){
                min = j;
            }
        }
        swap(height[i], height[min]);
    }
}

int main(){
    akuKaya

    cin >> n >> k;
    for (int i = 0; i < n; i++) cin >> height[i];

    selection_sort();

    cout << height[k-1] << endl;
}

//could just use sort() but the problem probably intended to use selection sort