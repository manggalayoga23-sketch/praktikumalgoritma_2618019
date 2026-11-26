#include <iostream>
using namespace std;

int pilihan;

int garis() {
    for (int i = 1; i <= 50; i++) {
        cout << "=";
    }
    cout << endl;
    return 0;
}

void DataDiri() {
    string nama;
	int nim;

    cout << "Masukan Nama Lengkap Anda : ";
	getline(cin, nama);

    cout << "Masukan Nim Anda : ";
    cin >> nim;

    garis();
}

void BangunDatar() {
    cout << "\n=== BANGUN DATAR ===" << endl;
    cout << "1. Persegi" << endl;
    cout << "2. Persegi panjang" << endl;
    cout << "3. Segitiga" << endl;
    cout << "4. Lingkaran" << endl;
    cout << "5. Keluar" << endl;

    cout << "Masukan Pilihan Bangun Datar : ";
    cin >> pilihan;

    if (pilihan == 1)
        cout << "Pilihan Anda Adalah Persegi" << endl;
    else if (pilihan == 2)
        cout << "Pilihan Anda Adalah Persegi Panjang" << endl;
    else if (pilihan == 3)
        cout << "Pilihan Anda Adalah Segitiga" << endl;
    else if (pilihan == 4)
        cout << "Pilihan Anda Adalah Lingkaran" << endl;
}

void Hitung() {
    int jenis;
    float sisi, panjang, lebar;
    float alas, tinggi, jari, tinggiPrisma;
    float hasil;

    cout << "\nKamu ingin Hitung Luas(1)/Volume(2) ? ";
    cin >> jenis;

    if (jenis == 1) {
        switch (pilihan) {
            case 1:
                cout << "Masukan sisi : ";
                cin >> sisi;
                hasil = sisi * sisi;
                cout << "Luas Persegi : " << hasil;
                break;

            case 2:
                cout << "Masukan panjang : ";
                cin >> panjang;
                cout << "Masukan lebar : ";
                cin >> lebar;
                hasil = panjang * lebar;
                cout << "Luas Persegi Panjang : panjang x lebar = "
                     << hasil;
                break;

            case 3:
                cout << "Masukan alas : ";
                cin >> alas;
                cout << "Masukan tinggi : ";
                cin >> tinggi;
                hasil = (alas * tinggi) / 2;
                cout << "Luas Segitiga : " << hasil;
                break;

            case 4:
                cout << "Masukan jari-jari : ";
                cin >> jari;
                hasil = 3.14 * jari * jari;
                cout << "Luas Lingkaran : " << hasil;
                break;
        }
    }
    else if (jenis == 2) {
        switch (pilihan) {
            case 1:
                cout << "Masukan sisi : ";
                cin >> sisi;
                cout << "Masukan tinggi prisma : ";
                cin >> tinggiPrisma;
                hasil = sisi * sisi * tinggiPrisma;
                cout << "Volume Prisma Persegi : " << hasil;
                break;

            case 2:
                cout << "Masukan panjang : ";
                cin >> panjang;
                cout << "Masukan lebar : ";
                cin >> lebar;
                cout << "Masukan tinggi prisma : ";
                cin >> tinggiPrisma;
                hasil = panjang * lebar * tinggiPrisma;
                cout << "Volume Prisma Persegi Panjang : " << hasil;
                break;

            case 3:
                cout << "Masukan alas segitiga : ";
                cin >> alas;
                cout << "Masukan tinggi segitiga : ";
                cin >> tinggi;
                cout << "Masukan tinggi prisma : ";
                cin >> tinggiPrisma;
                hasil = (alas * tinggi / 2) * tinggiPrisma;
                cout << "Volume Prisma Segitiga : "
                     << hasil;
                break;

            case 4:
                cout << "Masukan jari-jari : ";
                cin >> jari;
                cout << "Masukan tinggi tabung : ";
                cin >> tinggiPrisma;
                hasil = 3.14 * jari * jari * tinggiPrisma;
                cout << "Volume Tabung : " << hasil;
                break;

            default:
                cout << "Pilihan tidak tersedia!";
        }
    }
    else {
        cout << "Pilihan perhitungan tidak tersedia!";
    }

    cout << endl;
}

int main() {
    char ulang;

    DataDiri();

    do {
        BangunDatar();

        if (pilihan >= 1 && pilihan <= 4) {
            Hitung();
            garis();

            cout << "\nApakah ingin menghitung lagi? (y/n): ";
            cin >> ulang;
        }
        else if (pilihan == 5) {
            ulang = 'n';
        }
        else {
            cout << "Pilihan tidak tersedia!" << endl;
            ulang = 'y';
        }

    } while (ulang == 'y');

    cout << "\nSELAMAT KAMU TELAH MENYELESAIKAN LATIHAN !!!"
         << endl;

    garis();

    return 0;
}
