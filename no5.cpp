#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    system ("cls");
    int a, b;

    cout << "Masukkan angka 1 : ";
    cin >> a;

    cout << "Masukkan angka 2 : ";
    cin >> b;

    while(b != 0) {
        int sisa = a % b;
        a = b;
        b = sisa;
    }

    cout << "FPB: " << a;

    return 0;
}