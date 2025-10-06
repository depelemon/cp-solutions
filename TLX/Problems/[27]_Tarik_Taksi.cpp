#include <cstdio>

int main() {
  int t, a, b, l;
  scanf("%d\n", &t);

  //perulangan untuk lakukan operasi selama t kali
  for (int i = 1; i <= t; i++){
    scanf("%d %d %d\n", &a, &b, &l);

    int biaya_Total = a;
    //biaya total minimum naik taksi yaitu biaya buka pintu
  
    //jika jarak tempuh melebihi jarak buka pintu
    if (l > 2000) {
      //dikurangi jarak buka pintu (2000 m pertama)
      l = l - 2000;

      //jika jarak tempuh sisanya melebihi 100 meter
      if (l >= 100){
        //biaya tambah, sebanyak 100m dikali biaya 100m
        int biaya_Tambah = (l / 100) * b;
        //tambahkan biaya tambah ke biaya total
        biaya_Total += biaya_Tambah;
      }
    }
    printf("%d\n", biaya_Total);
  }
}