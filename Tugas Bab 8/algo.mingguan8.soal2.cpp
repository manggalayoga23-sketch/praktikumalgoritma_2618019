#include <iostream>
using namespace std;

int pilihanLayanan;

const int tarifCuciSetrika = 7000;
const int tarifCuciBiasa = 5000;

void Garis() {
    for (int i = 1; i <= 46; i++) {
        cout << "=";
    }
    cout << endl;
}

void dataPelanggan() {
    string nama;
	double noHp;

    cout << "Masukan Nama Pelanggan : ";
    getline(cin, nama);

    cout << "Masukan No. HP : ";
    cin >> noHp;

    cout << "Selamat datang, " << nama << "!" << endl;
}

void tampilkanTarif() {
    cout << "\nTarif Laundry per Kg:" << endl;
    cout << "Cuci + Setrika: Rp " << tarifCuciSetrika << "/kg" << endl;
    cout << "Cuci Biasa: Rp " << tarifCuciBiasa << "/kg" << endl;
}

float hitungCuciSetrika(float berat) {
    return berat * tarifCuciSetrika;
}

float hitungCuciBiasa(float berat) {
    return berat * tarifCuciBiasa;
}

int main() {
    float berat, total;

    dataPelanggan();
    Garis();

    cout << "\nPilih Jenis Layanan :" << endl;
    cout << "1. Cuci + Setrika" << endl;
    cout << "2. Cuci Biasa" << endl;

    cout << "Pilihanmu = ";
    cin >> pilihanLayanan;

    Garis();

    if (pilihanLayanan == 1) {
        cout << "Pilihanmu adalah Cuci + Setrika" << endl;

        cout << "Masukan berat pakaian (Kg): ";
        cin >> berat;

        total = hitungCuciSetrika(berat);

        cout << "Biaya Laundry = Rp " << total << endl;
        cout << "Detail: " << berat << " Kg x Rp "
             << tarifCuciSetrika << endl;
    }
    else if (pilihanLayanan == 2) {
        cout << "Pilihanmu adalah Cuci Biasa" << endl;

        cout << "Masukan berat pakaian (Kg): ";
        cin >> berat;

        total = hitungCuciBiasa(berat);

        cout << "Biaya Laundry = Rp " << total << endl;
        cout << "Detail: " << berat << " Kg x Rp "
             << tarifCuciBiasa << endl;
    }
    else {
        cout << "Pilihan layanan tidak tersedia!" << endl;
    }

    Garis();

    tampilkanTarif();

    cout << endl;
    Garis();

    return 0;
}

