#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

string nama[10][500];
int cnt[10];

int main(){
    akuKaya

    int n;
    cin >> n;
    for (int i = 0; i < n; i++){
        string temp;
        cin >> temp;

        int temp_l = temp.length() - 1; //0-based
        nama[temp_l][cnt[temp_l]] = temp;
        cnt[temp_l]++;
    }

    for (int i = 0; i < 10; i++){
        if (cnt[i] != 0){
            sort(nama[i], nama[i]+cnt[i]);
            for (int j = 0; j < cnt[i]; j++){
                cout << nama[i][j] << endl;
            }
        }
    }
}

//simpler solution
/*
#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int main(){
    akuKaya

    int n;
    cin >> n;

    vector<pair <int, string> > nama(n);
    
    for (int i = 0; i < n; i++){
        string temp;
        cin >> temp;

        nama[i].first = temp.length();
        nama[i].second = temp;
    }

    sort(nama.begin(), nama.end());

    for (int i = 0; i < n; i++){
        cout << nama[i].second << endl;
    }
}
*/