#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
//typedef long long ll;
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

// vector<int> heap;
// int sz = 0;

// int getPar(int x){ return (x-1) / 2; }
// int getChildLeft(int x){ return (2*x + 1);}
// int getChildRight(int x){ return (2*x + 2);}

// void pushHeap(int val){
//     int i = sz; heap[i] = val;
//     while (i >= 0 && heap[i] > heap[getPar(i)]){
//         swap(heap[i], heap[getPar(i)]);
//         i = getPar(i);
//     }
//     sz++;
// }

// void popHeap(){
//     swap(heap[sz-1], heap[0]);
//     heap[sz-1] = 0; sz--;

//     int i = 0; bool swapped = 1;
//     while (swapped){
//         int maxIdx = i;
//         if (getChildLeft(i) < sz && heap[maxIdx] < heap[getChildLeft(i)]){
//             maxIdx = getChildLeft(i);
//         }
//         if (getChildRight(i) < sz && heap[maxIdx] < heap[getChildRight(i)]){
//             maxIdx = getChildRight(i);
//         }

//         swap(heap[i], heap[maxIdx]);
//         swapped = (i != maxIdx);
//         i = maxIdx;
//     }
// }

int32_t main(){
    nah_id_win;
    int n; cin >> n; 
    priority_queue<int> pq;

    while (n--){
        int type; cin >> type;
        if (type == 1){
            int x; cin >> x;
            pq.push(x);
        }
        else if (type == 2) cout << pq.top() << "\n";
        else if (type == 3) pq.pop();
    }
}