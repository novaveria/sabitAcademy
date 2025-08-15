#include <iostream>
#include <string>
#include <limits>
#include <cmath>

using namespace std;

double hitungBiayaParkir(const string& jenisKendaraan, int waktuParkirDetik) {
    // Mengubah waktu parkir dari detik ke jam
    double waktuParkirJam = static_cast<double>(waktuParkirDetik) / 3600.0;

    const double biayaDasar = 1000.0; // Biaya 1 jam pertama
    const double biayaLanjutanMotor = 2000.0; // Biaya per jam selanjutnya untuk motor
    const double biayaLanjutanMobil = 3000.0; // Biaya per jam selanjutnya untuk mobil

    if (waktuParkirJam <= 1.0) {
        return biayaDasar;
    } else {
        // Menghitung sisa jam setelah 1 jam pertama
        double sisaJam = waktuParkirJam - 1.0;
        // Membulatkan sisa jam ke atas untuk perhitungan biaya
        int sisaJamDibulatkan = static_cast<int>(ceil(sisaJam));

        if (jenisKendaraan == "motor") {
            return biayaDasar + (sisaJamDibulatkan * biayaLanjutanMotor);
        } else if (jenisKendaraan == "mobil") {
            return biayaDasar + (sisaJamDibulatkan * biayaLanjutanMobil);
        } else {
            cout << "Jenis kendaraan tidak valid!" << endl;
            return 0.0;
        }
    }
}

void jalankanProgramParkir() {
    string jenisKendaraan;
    int waktuParkirDetik;

    while (true) {
        cout << "\n--- Program Parkir ---" << endl;
        cout << "Masukkan jenis kendaraan (motor/mobil) atau 'keluar' untuk mengakhiri: ";
        cin >> jenisKendaraan;

        // Mengubah input ke huruf kecil untuk perbandingan yang konsisten
        for (char &c : jenisKendaraan) {
            c = tolower(c);
        }

        if (jenisKendaraan == "keluar") {
            cout << "Terima kasih telah menggunakan program parkir." << endl;
            break;
        }

        cout << "Masukkan lama waktu parkir dalam detik: ";
        cin >> waktuParkirDetik;

        //Menangani input yang tidak valid (bukan angka)
        if (cin.fail()) {
            cout << "Input waktu parkir tidak valid. Masukkan angka." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        double biayaYangHarusDibayar = hitungBiayaParkir(jenisKendaraan, waktuParkirDetik);

        if (biayaYangHarusDibayar > 0) {
            double waktuParkirJam = static_cast<double>(waktuParkirDetik) / 3600.0;
            cout << "\n--- Rincian Biaya ---" << endl;
            cout << "Jenis kendaraan: " << jenisKendaraan << endl;
             cout.precision(2); // Mengatur presisi untuk 2 desimal
            cout <<fixed <<  "Lama parkir: " << waktuParkirJam << " jam" << endl;
            cout << "Total biaya: Rp " << static_cast<int>(biayaYangHarusDibayar) << endl;
            cout << "----------------------" << endl;
        }
    }
}

int main() {
    jalankanProgramParkir();
    return 0;
}