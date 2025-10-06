#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main(){
    int n; scanf("%d", &n);
    vector< pair<int, int> > table;

    for (int i = 0; i < n; i++){
        int start, dur;
        scanf("%d %d", &start, &dur);
        table.push_back({start+dur, start}); //start+duration = finish
    }

    sort(table.begin(), table.end()); //sort first element in pair

    int ans = 1, last_fin = table[0].first; //first element is always picked
    for(int i = 1; i < n; i++){
        if (table[i].second >= last_fin){ //if start time >= last picked finish time
            last_fin = table[i].first;
            ans++;
        }
    }

    printf("%d\n", ans);
}