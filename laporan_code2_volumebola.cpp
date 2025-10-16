#include <iostream>
using namespace std;

int main() {
  const double PI = 3.14;
  double jari_jari, volume;

  cout << "=========================" << endl;
  cout << "     VOLUME BOLA" << endl;
  cout << "=========================" << endl;

  cout << "Input Jari-Jari Lingkaran: ";
  cin >> jari_jari;

  cout << endl;
  cout << "Diketahui:" << endl;
  cout << "Rumus Volume Bola   : 4/3 * phi * r^3" << endl;
  cout << "Jari-jari           : " << jari_jari << endl;
  cout << "Konstanta Phi       : " << PI << endl;
  cout << endl;
  cout << "Jawab:" << endl;
  cout << "Volume Bola         : 4/3 * " << PI << " * (" << jari_jari << ")^3"
       << endl;

  volume = (4.0 / 3.0) * PI * jari_jari * jari_jari * jari_jari;

  cout << "Hasil volume bola   : " << volume << endl;
  cout << "=========================" << endl;

  return 0;
}
