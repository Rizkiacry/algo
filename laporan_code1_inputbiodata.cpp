#include <iostream>
using namespace std;

int main() {
  string nama, nim, jurusan, kelas;
  int umur;

  cout << "=========================" << endl;
  cout << "    INPUT BIODATA" << endl;
  cout << "=========================" << endl;

  cout << "Input Nama      : ";
  getline(cin, nama);
  cout << "Input Umur      : ";
  cin >> umur;
  cin.ignore();
  cout << "Input NIM       : ";
  getline(cin, nim);
  cout << "Input Jurusan   : ";
  getline(cin, jurusan);
  cout << "Input Kelas     : ";
  getline(cin, kelas);

  cout << endl;
  cout << "=========================" << endl;
  cout << "       BIODATA" << endl;
  cout << "=========================" << endl;

  cout << "Nama        : " << nama << endl;
  cout << "Umur        : " << umur << endl;
  cout << "NIM         : " << nim << endl;
  cout << "Jurusan     : " << jurusan << endl;
  cout << "Kelas       : " << kelas << endl;

  return 0;
}
