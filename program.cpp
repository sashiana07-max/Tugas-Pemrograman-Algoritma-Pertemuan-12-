#include <iostream>
#include <string>
#include <limits>
using namespace std;

const int JUMLAH_MENU = 3;

// FUNGSI: menghitung total belanja
int hitungTotal(int harga[], int porsi[], int n) {
    int total = 0;
    for (int i = 0; i < n; i++) {
        total += harga[i] * porsi[i];
    }
    return total;
}

// FUNGSI: diskon 10% jika belanja minimal Rp50000
int hitungDiskon(int total) {
    if (total >= 50000) {
        return total * 10 / 100;
    } else {
        return 0;
    }
}

int main() {
    // ARRAY
    string menu[JUMLAH_MENU] = {"Nasi Goreng", "Mie Ayam", "Es Teh"};
    int harga[JUMLAH_MENU] = {15000, 12000, 5000};
    int porsi[JUMLAH_MENU];

    cout << "===== KASIR KANTIN =====" << endl;
    for (int i = 0; i < JUMLAH_MENU; i++) {
        cout << i + 1 << ". " << menu[i] << " - Rp" << harga[i] << endl;
    }
    cout << endl;

    // PERULANGAN: input jumlah porsi
    for (int i = 0; i < JUMLAH_MENU; i++) {
        cout << "Jumlah " << menu[i] << ": ";
        // ulangi jika input bukan angka atau negatif
        while (!(cin >> porsi[i]) || porsi[i] < 0) {
            if (cin.eof()) return 1;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Input tidak valid, ulangi: ";
        }
    }

    int total = hitungTotal(harga, porsi, JUMLAH_MENU);
    int diskon = hitungDiskon(total);

    cout << "\n===== STRUK =====" << endl;
    cout << "Total belanja : Rp" << total << endl;
    cout << "Diskon        : Rp" << diskon << endl;
    cout << "Total bayar   : Rp" << total - diskon << endl;

    // PERCABANGAN
    if (diskon > 0) {
        cout << "Keterangan    : Mendapat diskon 10%" << endl;
    } else {
        cout << "Keterangan    : Tidak mendapat diskon" << endl;
    }
    return 0;
}
