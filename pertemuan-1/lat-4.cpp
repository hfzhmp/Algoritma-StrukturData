#include <iostream>
using namespace std;

int main() {
  int X, Y, P, Q;

  cout << "Masukkan nilai X: ";
  cin >> X;
  cout << "Masukkan nilai Y: ";
  cin >> Y;

  P = X + Y;

  if (P >= 0) {
    Q = X * Y;
  } else {
    if (Y != 0) { 
      Q = X / Y;
    } else {
      cout << "Error." << endl;
      return 1;
    }
  }

  cout << "Nilai Q = " << Q << endl;

  return 0;
}