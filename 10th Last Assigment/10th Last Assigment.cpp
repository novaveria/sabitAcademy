#include <iostream>
#include <vector>
#include <random>
#include <algorithm>
#include <ctime>
using namespace std;

class MathExercise {
private:
    int level;
    int score;
    int jumlahSoal;

public:
    // Konstruktor
    MathExercise(int lvl, int jml) {
        level = lvl;
        jumlahSoal = jml;
        score = 0;
        srand(time(0));
    }

    // ==============================
    // Fungsi Prosedural (dipertahankan)
    // ==============================

    void soalBeginners(int nomor) {
        switch (nomor) {
        case 1: {
            int sisi = rand() % 10 + 1;
            int jawaban;
            cout << "Hitung luas persegi dengan sisi " << sisi << ": ";
            cin >> jawaban;
            if (jawaban == sisi * sisi) {
                cout << "Benar!\n";
                score++;
            } else {
                cout << "Salah. Jawaban benar = " << sisi * sisi << endl;
            }
            break;
        }
        case 2: {
            int alas = rand() % 10 + 1;
            int tinggi = rand() % 10 + 1;
            int jawaban;
            cout << "Hitung luas segitiga dengan alas " << alas << " dan tinggi " << tinggi << ": ";
            cin >> jawaban;
            if (jawaban == (alas * tinggi) / 2) {
                cout << "Benar!\n";
                score++;
            } else {
                cout << "Salah. Jawaban benar = " << (alas * tinggi) / 2 << endl;
            }
            break;
        }
        default:
            cout << "Soal tidak tersedia.\n";
        }
    }

    void soalAdv(int nomor) {
        switch (nomor) {
        case 1: {
            int a = rand() % 20 + 1, b = rand() % 20 + 1;
            int jawaban;
            cout << "Hitung " << a << " x " << b << " = ";
            cin >> jawaban;
            if (jawaban == a * b) {
                cout << "Benar!\n";
                score++;
            } else {
                cout << "Salah. Jawaban benar = " << a * b << endl;
            }
            break;
        }
        default:
            cout << "Soal Advanced tidak tersedia.\n";
        }
    }

    void soalExpert(int nomor) {
        switch (nomor) {
        case 1: {
            int a = rand() % 10 + 1, b = rand() % 10 + 1, c = rand() % 10 + 1;
            int jawaban;
            cout << "Hitung (" << a << " + " << b << ") x " << c << " = ";
            cin >> jawaban;
            if (jawaban == (a + b) * c) {
                cout << "Benar!\n";
                score++;
            } else {
                cout << "Salah. Jawaban benar = " << (a + b) * c << endl;
            }
            break;
        }
        default:
            cout << "Soal Expert tidak tersedia.\n";
        }
    }

    // ==============================
    // Fungsi utama untuk memulai latihan
    // ==============================
    void mulaiLatihan() {
        cout << "\n===== Latihan Dimulai (Level " << level << ") =====\n";
        vector<int> nomor;
        for (int i = 1; i <= jumlahSoal; i++) {
            nomor.push_back(rand() % 2 + 1); // misalnya pilih soal random
        }
        // Acak urutan soal
        random_device rd;
        mt19937 g(rd());
        shuffle(nomor.begin(), nomor.end(), g);

        for (int i = 0; i < jumlahSoal; i++) {
            cout << "\nSoal ke-" << (i + 1) << endl;
            if (level == 1) soalBeginners(nomor[i]);
            else if (level == 2) soalAdv(nomor[i]);
            else if (level == 3) soalExpert(nomor[i]);
        }

        cout << "\n===== Skor akhir kamu: " << score << " dari " << jumlahSoal << " =====\n";
    }
};

// ==============================
// Fungsi utama
// ==============================
int main() {
    int level, jumlahSoal;
    cout << "===== PROGRAM LATIHAN MATEMATIKA =====\n";
    cout << "Pilih level: (1. Beginners, 2. Advanced, 3. Expert): ";
    cin >> level;
    cout << "Berapa jumlah soal yang ingin kamu kerjakan? ";
    cin >> jumlahSoal;

    MathExercise latihan(level, jumlahSoal); // buat objek
    latihan.mulaiLatihan();                  // jalankan latihan

    return 0;
}
