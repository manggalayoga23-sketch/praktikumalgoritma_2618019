#include <iostream>
using namespace std;

int main() {
    string dataKamar[100][2];
    int hargaKamar[100][1];
    int jumlahKamar;

    cout << "=== PROGRAM MANAJEMEN KAMAR HOTEL ===" << endl;
    cout << "Masukkan jumlah kamar: ";
    cin >> jumlahKamar;

    if (jumlahKamar < 1 || jumlahKamar > 100) {
        cout << "Jumlah kamar harus antara 1 dan 100." << endl;
        return 1;
    }

    cout << "\n--- INPUT DATA KAMAR HOTEL ---" << endl;

    for (int i = 0; i < jumlahKamar; i++) {
        cout << "\nKamar ke-" << i + 1 << endl;

        cout << "Nomor kamar: ";
        cin >> dataKamar[i][0];

        cout << "Status (Terisi/Kosong): ";
        cin >> dataKamar[i][1];

        cout << "Harga per malam (angka): ";
        cin >> hargaKamar[i][0];
    }

    int jumlahTerisi = 0;
    int jumlahKosong = 0;
    int totalPendapatan = 0;

    cout << "\n--- DATA KAMAR HOTEL ---" << endl;
    cout << "=============================================" << endl;
    cout << "No | Nomor Kamar | Status  | Harga per Malam" << endl;
    cout << "=============================================" << endl;

    for (int i = 0; i < jumlahKamar; i++) {
        cout << i + 1 << "  | "
             << dataKamar[i][0] << "           | "
             << dataKamar[i][1] << " | Rp"
             << hargaKamar[i][0] << endl;

        if (dataKamar[i][1] == "Terisi") {
            jumlahTerisi++;
            totalPendapatan += hargaKamar[i][0];
        } else if (dataKamar[i][1] == "Kosong") {
            jumlahKosong++;
        }
    }

    cout << "=============================================" << endl;
    cout << "\nTotal kamar terisi : " << jumlahTerisi << endl;
    cout << "Total kamar kosong : " << jumlahKosong << endl;
    cout << "Total pendapatan   : Rp" << totalPendapatan << endl;

    return 0;
}
