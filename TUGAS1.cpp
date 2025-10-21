#include <iostream>
using namespace std;

int main() {
    // Variabel
    int tinggi;

    cout << "Masukkan tinggi segitiga: ";
    cin >> tinggi;

    // Percabangan
    if (tinggi <= 0) {
        cout << "Tinggi harus lebih dari 0." << endl;
    } else {
        // Perulangan untuk membentuk segitiga
        for (int i = 1; i <= tinggi; i++) {
            for (int j = 1; j <= i; j++) {
                cout << "* ";
            }
            cout << endl;
        }
    }

    return 0;
}