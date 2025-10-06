#include <bits/stdc++.h>
#define ll long long
using namespace std;

ll score[85];
string nama[85];

int main(){
    int t; //banyaknya seleksi
    scanf("%d", &t);

    for (int i = 1; i <= t; i++){
        int n, m; //banyaknya total peserta dan peserta yang lolos
        char p[10]; //peserta yang akan ditentukan lolos tidaknya
        ll score_p; //score peserta yang akan ditentukan lolos tidaknya

        scanf("%d %d", &n, &m);
        scanf("%s", p);

        //loop input nilai
        for (int j = 0; j < n; j++){
            int sesi_1, sesi_2, sesi_3;

            char buff[10];
            scanf("%s", buff);
            nama[j] = buff;

            scanf("%d %d %d", &sesi_1, &sesi_2, &sesi_3); 

            //dengan metode ini, nilai sesi ke-3 sudah pasti nilai sesi 3 > sesi 2 > sesi 1
            score[j] = (sesi_3 * 1001 * 501) + (sesi_2 * 501) + sesi_1; 

            if (nama[j] == p){
                score_p = score[j];
            }
        }

        //metode seleksi dengan menghitung banyaknya peserta yang memiliki nilai lebih tinggi dari p
        for (int j = 0; j < n; j++){
            if (score[j] > score_p){
                m--;
            }
            if (m < 1){
                break;
            }
        }

        if (m > 0){
            printf("YA\n");
        }
        else{
            printf("TIDAK\n");
        }
    }
}