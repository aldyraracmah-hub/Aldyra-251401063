#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    system ("cls");
    int arr[5];

    cout << "Masukkan 5 angka:\n";
    for(int i = 0; i < 5; i++) {
        cin >> arr[i];
    }

    cout << "Hasil dibalik: ";
    for(int i = 4; i >= 0; i--) {
        cout << arr[i] << " ";
    }

    return 0;
}