#include <bits/stdc++.h>
#define ll long long
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

string nama[100005];
string nomor[100005];
int n, q;

int binser(string x){
    int ret = -1;

    int l = 0;
    int r = n-1;

    while ((l <= r) && (ret == -1)){
        int m = (l+r)/2;

        if (x < nama[m]) r = m - 1;
        else if (x > nama[m]) l = m + 1;
        else ret = m;
    }

    return ret;
}

string indexToNum(int idx){
    if (idx >= 0) return nomor[idx];
    else return "NIHIL";
}

int main(){
    akuKaya

    cin >> n >> q;

    for (int i = 0; i < n; i++){
        cin >> nama[i] >> nomor[i];
    } 
    
    for (int i = 0; i < q; i++){
        string toFind;
        cin >> toFind;
        cout << indexToNum(binser(toFind)) << endl;
    }
}

//simpler solution
/*
#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, q;
    cin >> n >> q;
    map<string, string> dict;

    while (n--){
        string nama, nomor;
        cin >> nama >> nomor;
        dict[nama] = nomor;
    }

    while (q--){
        string toFind;
        cin >> toFind;
        if (!dict.count(toFind)) cout << "NIHIL" << endl;
        else cout << dict[toFind] << endl;
    }
}
*/