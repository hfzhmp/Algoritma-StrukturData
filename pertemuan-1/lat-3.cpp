#include <iostream>
using namespace std;

int main() {
  int bilangan, hasil_bagi, sisa_bagi;

  cout << "Masukkan sebuah bilangan: ";
  cin >> bilangan;

  hasil_bagi = bilangan / 2;
  sisa_bagi = bilangan - (hasil_bagi * 2);

  if (sisa_bagi == 0) {
    cout << bilangan << " adalah bilangan Genap" << endl;
  } else {
    cout << bilangan << " adalah bilangan Ganjil" << endl;
  }

  return 0;
}
