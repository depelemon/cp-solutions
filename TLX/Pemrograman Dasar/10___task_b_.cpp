#include <bits/stdc++.h>
using namespace std;

int n, t;
int arr[3][1001];

void swap(int &ball1, int &ball2){
    int temp = ball1;
    ball1 = ball2;
    ball2 = temp;
}

int main(){
    scanf("%d", &n);

    for (int i = 0; i < 2; i++){
        for (int j = 0; j < n; j++){
            scanf("%d", &arr[i][j]);
        }
    }

    scanf("%d", &t);

    for (int k = 1; k <= t; k++){
        int x, y;
        char buff_p[5], buff_q[5];

        scanf("%s %d %s %d", buff_p, &x, buff_q, &y);
        
        int p_int = buff_p[0] - 'A';
        int q_int = buff_q[0] - 'A';
        x--;
        y--;

        swap(arr[p_int][x], arr[q_int][y]);
    }

    for (int i = 0; i < 2; i++){
        for (int j = 0; j < n; j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}