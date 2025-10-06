#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int m1[80][80];
int m2[80][80];
int n, mid;

bool identical(){
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            if (m1[i][j] != m2[i][j]) return false;
        }
    }
    return true;
}

bool vertical(){
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            if (m1[i][j] != m2[i][n-j-1]) return false;
        }
    }
    return true;
}

bool horizontal(){
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            if (m1[i][j] != m2[n-i-1][j]) return false;
        }
    }
    return true;
}

bool dia_left(){
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            if (m1[i][j] != m2[n-j-1][n-i-1]) return false;
        }
    }
    return true;
}

bool dia_right(){
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            if (m1[i][j] != m2[j][i]) return false;
        }
    }
    return true;
}

int main(){
    akuKaya

    cin >> n >> n;
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            cin >> m1[i][j];
        }
    } 
    cin >> n >> n;
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            cin >> m2[i][j];
        }
    } 
    
    if (identical()){
        cout << "identik" << endl; //identical
    }
    else if (horizontal()){
        cout << "horisontal" << endl; //horizontally
    } 
    else if (vertical()){
        cout << "vertikal" << endl; //vertically 
    } 
    else if (dia_right()){
        cout << "diagonal kanan bawah" << endl; //diagonal right down (\)
    }
    else if (dia_left()){
        cout << "diagonal kiri bawah" << endl; //diagonal left down (/)
    }
    else {
        cout << "tidak identik" << endl; //not identical
    }
}