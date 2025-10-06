#include <bits/stdc++.h>
using namespace std;

int arr[100005];
int sum[100005];
int mod_index[100005];

struct min_max{
    int a;
    int b;
};

min_max ans;

//if sum (a) mod N == sum (b-1) mod N, then the sum of subline [b, b+1, ..., a] is divisible by N.
//because sum (a) - sum (b-1) mod N == 0.

//goal: find a pair, two common index, a and b so that their remainder are the same when divided by N.
void find(int n){
    for (int i = 0; i < n; i++){
        //if sum[i] mod N doesnt have a pair.
        if (mod_index[sum[i] % n] == -1){
            //note this index remainder, they might have their pair(s) later on.
            mod_index[sum[i] % n] = i;
        }

        //else, sum[i] have a pair, then return the value.
        else{
            ans = {mod_index[sum[i] % n] + 1 , i};
        }
    }
}

int main(){
    //input N
    int n;
    scanf("%d", &n);

    //input A[i]
    for (int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    //initializes all the sum
    for (int i = 1; i < n; i++){
        sum[i] = arr[i] + sum[i-1];
    }

    //initializes mod_index values to -1
    for (int i = 0; i < n; i++){
        mod_index[i] = -1;
    }

    //find subline indexes
    find(n);

    //prints output
    for (int i = ans.a; i <= ans.b; i++){
        printf("%d ", i+1);
    }
}