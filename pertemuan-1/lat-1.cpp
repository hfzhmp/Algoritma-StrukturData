#include <iostream>
#include <string>
using namespace std;

int main() {
  string nama;
  int nilai;
  string keterangan;

  cout << "Masukkan nama: ";
  cin >> nama;   
  cout << "Masukkan nilai: ";
  cin >> nilai;

  if (nilai >= 60) {
    keterangan = "Lulus";
  } else {
    keterangan = "Tidak Lulus";
  }

  cout << "Nama: " << nama << ", Keterangan: " << keterangan << endl;

  return 0;
}
