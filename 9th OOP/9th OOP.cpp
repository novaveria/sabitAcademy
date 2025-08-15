#include <iostream>
#include <string>
#include <cmath>
#include <limits>
using namespace std;

// Kelas Parkir
class Parkir {
private:
    string jenisKendaraan;
    int waktuParkirDetik;

public:
    // Konstruktor
    Parkir(string jenis, int waktu) {
        // Ubah ke huruf kecil supaya konsisten
        for (char &c : jenis) c = tolower(c);
        jenisKendaraan = jenis;
        waktuParkirDetik = waktu;
    }

    // Fungsi untuk menghitung biaya parkir
    double hitungBiaya() {
        double waktuJam = static_cast<double>(waktuParkirDetik) / 3600.0;

        const double biayaDasar = 1000.0;         // Biaya 1 jam pertama
        const double biayaMotor = 2000.0;         // Per jam setelah 1 jam (motor)
        const double biayaMobil = 3000.0;         // Per jam setelah 1 jam (mobil)

        if (waktuJam <= 1.0) {
            return biayaDasar;
        } else {
            int sisaJam = static_cast<int>(ceil(waktuJam - 1.0));
            if (jenisKendaraan == "motor") {
                return biayaDasar + sisaJam * biayaMotor;
            } else if (jenisKendaraan == "mobil") {
                return biayaDasar + sisaJam * biayaMobil;
            } else {
                cout << "Jenis kendaraan tidak valid!" << endl;
                return 0.0;
            }
        }
    }

    // Fungsi untuk menampilkan hasil
    void tampilkanRincian() {
        double biaya = hitungBiaya();
        if (biaya > 0) {
            double waktuJam = static_cast<double>(waktuParkirDetik) / 3600.0;
            cout << "\n--- Rincian Biaya ---" << endl;
            cout << "Jenis kendaraan : " << jenisKendaraan << endl;
            cout << "Lama parkir    : " << fixed << waktuJam << " jam" << endl;
            cout << "Total biaya    : Rp " << static_cast<int>(biaya) << endl;
            cout << "----------------------" << endl;
        }
    }
};

// Fungsi utama
int main() {
    string jenis;
    int waktu;

    while (true) {
        cout << "\n--- Program Parkir ---" << endl;
        cout << "Masukkan jenis kendaraan (motor/mobil) atau 'keluar' untuk mengakhiri: ";
        cin >> jenis;

        for (char &c : jenis) c = tolower(c);
        if (jenis == "keluar") {
            cout << "Terima kasih telah menggunakan program parkir." << endl;
            break;
        }

        cout << "Masukkan lama waktu parkir dalam detik: ";
        cin >> waktu;

        if (cin.fail()) {
            cout << "Input waktu parkir tidak valid!" << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        // Buat objek Parkir
        Parkir p(jenis, waktu);
        p.tampilkanRincian();
    }

    return 0;
}
