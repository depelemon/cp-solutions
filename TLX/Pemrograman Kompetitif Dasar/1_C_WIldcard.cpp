#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin >> s;

    int ast = s.find('*');

    string ls = s.substr(0, ast);
    string rs = s.substr(ast + 1);

    int lsl = ls.length();
    int rsl = rs.length();

    int n;
    cin >> n;

    for (int i = 0; i < n; i++){
        string in;
        cin >> in;

        int inl = in.length();

        if (inl >= rsl+lsl){
            string lin = in.substr(0, ast);
            string rin = in.substr(inl - rsl);

            if ((ls == lin) && (rs == rin)){
                cout << in << endl;
            }
        }
    }
}