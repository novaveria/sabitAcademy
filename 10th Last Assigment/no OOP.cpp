#include <iostream>
#include <ctime>
#include <cstdlib>
#include <algorithm>
#include <vector>
#include <random>
#include <cmath>
#include <iomanip>
#include <string>
using namespace std;

// Fungsi-fungsi soal
int pangkat(int p, int n) {
    int jawaban;
    cout << " Berapa hasil dari " << p << "^" << n << "? ";
    cin >> jawaban;
    return jawaban;
}
int pangkatBenar(int p, int n) {
    int a = 1;
    for (int i = 1; i <= n; i++) {
        a = a * p;
    }
    return a;
}
int faktorial(int N) {
    int jawaban;
    cout << " Berapa jumlah " << N << "! ? ";
    cin >> jawaban;
    return jawaban;
}
int faktorialBenar(int N) {
    int fak = 1;
    for (int i = 1; i <= N; i++) {
        fak = fak * i;
    }
    return fak;
}
int balok(int p, int l, int t) {
    int jawaban;
    cout << " Diberikan bangunan berbentuk Balok dengan panjang " << p << "cm, lebar " 
        << l << "cm, dan tinggi " << t << "cm. Berapa volume dari balok tersebut? ";
    cin >> jawaban;
    return jawaban;
}
float kerucut(int a, int t, int T) {
    float jawaban;
    cout << " Diberikan bangunan berbentuk Kerucut dengan alas " << a << "cm, tinggi alas " 
        << t << "cm, dan tinggi kerucut " << T << "cm. Berapa volume dari kerucut tersebut? ";
    cin >> jawaban;
    return round(jawaban * 100) / 100;
}
float data(float arr[], int N) {
    float jawaban;
    cout << " Diberikan sebuah data sebagai berikut: ";
    for (int i = 0; i < N; i++) {
        cout << arr[i];
        if (i < N - 1) cout << ", ";
    }
    cout << "\n Berapa nilai median dari data tersebut? ";
    cin >> jawaban;
    return jawaban;
}
float dataBenar(float arr[], int N) {
    sort(arr, arr + N);
    float hasil;
    if (N % 2 == 0) {
        hasil = (arr[N / 2] + arr[N / 2 - 1]) / 2;
    } else {
        hasil = arr[N / 2];
    }
    return hasil;
}
float rerataBeg(float arr[], int N) {
    float jawaban;
    cout << " Diberikan sejumlah data sebanyak: " << N << " dan data: ";
    sort(arr, arr + N);
    for (int i = 0; i < N; i++) {
        cout << arr[i];
        if (i < N - 1) cout << ", ";
    }
    cout << "\n Hitung berapa rata-rata data tersebut! ";
    cin >> jawaban;
    return round(jawaban * 100) / 100;
}
float rerata(float arr[], int N) {
    float jawaban;
    cout << " Diberikan sejumlah data: ";
    for (int i = 0; i < N; i++) {
        cout << arr[i];
        if (i < N - 1) cout << ", ";
    }
    cout << "\n Hitung berapa average data tersebut! ";
    cin >> jawaban;
    return round(jawaban * 100) / 100;
}
float rerataBenar(float arr[], int N) {
    float total = 0;
    for (int i = 0; i < N; i++) {
        total += arr[i];
    }
    return round(total / N * 100) / 100;
}
float PLV(float a, float b, float c) {
    float jawaban;
    cout << " Sederhanakan persamaan berikut " << a << "x + " << b << " = " << c << " ? ";
    cin >> jawaban;
    return round(jawaban * 100) / 100;
}
float PLVbenar(float a, float b, float c) {
    float hasil = (c - b) / a;
    return round(hasil * 100) / 100;
}
float akar(float x){
    float jawaban;
        cout << " Berapa akar kuadrat dari " << x << "? ";
        cin >> jawaban;
    return jawaban;
}
float akarBenar(float x) {
 // Pastikan x adalah kuadrat sempurna
    return sqrt(x);
}
float phytagoras(float a, float b) {
    float jawaban;
    cout << " Diberikan segitiga siku-siku dengan panjang sisi tegak " << a 
        << "cm dan sisi datar " << b << "cm. Berapa panjang sisi miringnya? ";
    cin >> jawaban;
    return jawaban;
}
char banding(float a, float b, float c, float d) {
    char jawaban;
        cout << " Diberikan bilangan A = " << a << "/" << b << " dan B = " << c << "/" 
            << d << ". Tentukan mana bilang yang lebih besar (A/B)? ";
        cin >> jawaban;
    return jawaban;
}
char bandingBenar(float a, float b, float c, float d){
    float hasil1 ,hasil2;
        hasil1 = a/b; 
        hasil2 = c/d;
    if(hasil1 > hasil2){
        return 'A';
    } else{
        return 'B';
    }
}
// Fungsi soal
float soalBeginners( int soal, int& score) {
    switch (soal) {
        case 1: { //Persegi
            int jawaban;
            int sisi = rand() % 10 + 1; 
                cout << "Diberikan sebuah persegi dengan panjang sisi " << sisi << ". Berapa luas dari persegi tersebut? ";
                cin >> jawaban;
            if (jawaban == sisi * sisi) {
                cout << "===== Jawabanmu benar =====\n";
                score += 1; 
            } else {
                cout << "===== Jawaban yang benar adalah "<< sisi * sisi << " ===== " << endl;
            }
            break;
        }
        case 2:{
            // Segitiga
            int alas = rand() % 10 + 1;
            int tinggi = rand() % 10 + 1;
            int jawaban;
                cout << "Diberikan sebuah segitiga dengan panjang alas " << alas 
                    << " dan tinggi " << tinggi << ". Berapa luas dari segitiga tersebut? ";
            cin >> jawaban;
            if (jawaban == (alas * tinggi) / 2) {
                cout << "===== Jawabanmu benar =====\n";
                score += 1; 
            } else {
                cout << "===== Jawaban yang benar adalah "  << (alas * tinggi) / 2 << " =====\n";
            }
            break;
        }
        case 3: { // Lingkaran
            float jariJari = rand() % 10 + 1; 
            float jawaban;
                cout << "Diberikan sebuah lingkaran dengan panjang jari-jari " << jariJari << ". Hitung luas lingkaran tersebut! ";
                cin >> jawaban;
            float benar = 3.14 * jariJari * jariJari;
            benar = round(benar * 100) / 100; 
            if (jawaban == benar) {
                cout << "===== Jawabanmu benar =====\n";
                score += 1; 
            } else {
                cout << "===== Jawaban yang benar adalah " << 3.14 * jariJari * jariJari << " =====" << endl;
            }
            break;
        }
        case 4: { // Persegi Panjang
            int panjang = rand() % 10 + 1;
            int lebar = rand() % 10 + 1;
            cout << "Diberikan sebuah persegi panjang dengan panjang " << panjang 
                << " dan lebar " << lebar << ". Berapa luas dari persegi panjang tersebut? ";
            int jawaban;
            cin >> jawaban;
            if (jawaban == panjang * lebar) {
                cout << "===== Jawabanmu benar =====\n";
                score += 1; 
            } else {
                cout << "===== Jawaban yang benar adalah " << panjang * lebar <<" ====="<< endl;
            }
            break;
        }
        case 5: {//Trapesium
            float a = rand() % 10 + 1;
            float b = rand() % 10 + 1;
            float tinggi = rand() % 10 + 1;
            cout << "Diberikan sebuah trapesium dengan panjang sisi bawah sebesar " << a 
                << ", sisi atas sebesar " << b << ", dan tinggi " << tinggi << ". Berapa luas dari trapesium tersebut? ";
            float jawaban;
                cin >> jawaban;
                float benar = ((a + b) * tinggi) / 2;
                benar = round(benar * 100) / 100;
            if (jawaban == benar) {
                cout << "===== Jawabanmu benar =====\n";
                score += 1; 
            } else {
                cout << "===== Jawaban yang benar adalah "<< benar << " ===== "<< endl;
            }
            break;
        }
        case 6: { //layang-layang
            float d1 = rand() % 10 + 1; 
            float d2 = rand() % 10 + 1; 
                cout << "Diberikan sebuah layang-layang dengan panjang "<< d1 
                    << " dan " << d2 << ". Berapa luas dari layang-layang tersebut? ";
            float jawaban;
                cin >> jawaban;
                    float benar = (d1 * d2) / 2;
                    benar = round(benar * 100) / 100;
            if (jawaban == benar) {
                cout << "===== Jawabanmu benar =====\n";
                score += 1; 
            } else {
                cout << "===== Jawaban yang benar adalah " << benar << " =====\n";
            }
            break;
        }
        case 7: { //operasi bilangan
            int a = rand() % 10 + 1;  
            int b = rand() % 10 + 1;
            int c = rand() % 10 + 1;
            int jawaban;
            cout << "Selesaikan " << a << " + " << b << " x " << c <<"?"<< endl;
            cin >> jawaban;    
                if (jawaban == a + b * c) {
                    cout << "===== Jawabanmu benar =====n";
                    score += 1; 
                } else {
                    cout << "===== Jawaban yang benar adalah " << a + b * c << " =====\n";
                }
            break;
        }   
        case 8:{
            float a = rand() % 10 + 1;
            float b = rand() % 10 + 1;
            float c = rand() % 10 + 1;
            float jawaban;
            cout << "Selesaikan " << a << " + " << b << " / " << c << "?" << endl;
            cin >> jawaban;    
                float benar = a + b / c;
                benar = round(benar * 100) / 100;
                if (jawaban == benar) {
                    cout << "===== Jawabanmu benar =====\n";
                    score += 1; 
                } else {
                    cout << "===== Jawaban yang benar adalah "<< benar << " ===== " << endl;
                }
            break;
        }
        case 9: {
            int N = 6;
            float arr[N];
                for (int i = 0; i < N; i++) {
                    arr[i] = rand() % 10;
                }
                float jawaban = rerataBeg(arr, N);
                float benar = rerataBenar(arr, N);
                if (jawaban == benar) {
                    cout << "===== Jawabanmu benar =====\n";
                    score += 1;
                } else {
                    cout << "===== Jawaban yang benar adalah "  << benar << " ===== " << endl;
                }
                break;
        }
        case 10: {
        int akar_bulat = rand() % 10 + 2; // akar antara 2-11
        float x = akar_bulat * akar_bulat;
        float jawaban = akar(x);
        float benar = akarBenar(x);
        if (jawaban == benar) {
            cout << "===== Jawabanmu benar =====n";
            score += 1;
        } else {
            cout << "===== Jawaban yang benar adalah " << benar << " ===== " << endl;
        }
        break;
        }
    }
    return score;   
}
float soalAdv(int soal, int& score) {
    
    switch (soal) {
        case 1: { // BALOK
            int p = rand() % 10 + 1;
            int l = rand() % 10 + 1;
            int t = rand() % 10 + 1;
            int jawaban = balok(p, l, t);
            int benar = p * l * t;
            if (jawaban == benar) {
                cout << "\n===== Jawabanmu benar =====\n";
                score += 1; 
            } else {
                cout << "\n===== Jawaban yang benar adalah " << benar << " ===== "<< endl;
            }
            break;
        }
        case 2: { // Data median
            int N;
            do {
                N = rand() % 10 + 1;
            } while (N <= 2);
            float arr[N];
            for (int i = 0; i < N; i++) {
                arr[i] = rand() % 10;
            }
            float jawaban = data(arr, N);
            float benar = dataBenar(arr, N);
            if (jawaban == benar) {
                cout << "\n===== Jawabanmu benar =====\n";
                score += 1;
            } else {
                cout << "\n===== Jawaban yang benar adalah " << benar << " ===== " << endl;
            }
            break;
        }
        case 3: { // Faktorial
            int N = rand() % 10 + 1;
            int jawaban = faktorial(N);
            int jawabanBenar = faktorialBenar(N);
            if (jawaban == jawabanBenar) {
                cout << "===== Jawabanmu benar =====\n";
                score += 1;
            } else {
                cout << "===== Jawaban yang benar adalah " << jawabanBenar << " ===== " << endl;
            }
            break;
        }
        case 4: { // Pangkat
            int p, n;
            do {
                n = rand() % 10 + 1;
            } while (n > 4 || n == 1);
            p = rand() % 10 + 1;
            int jawaban = pangkat(p, n);
            int benar = pangkatBenar(p, n);
            if (jawaban == benar) {
                cout << "===== Jawabanmu benar =====\n";
                score += 1;
            } else {
                cout << "===== Jawaban yang benar adalah " << benar << " ===== "<< endl;
            }
            break;
        }
        case 5: { // Rata-rata
            int N;
            do {
                N = rand() % 10 + 1;
            } while (N <= 2);
            float arr[N];
            for (int i = 0; i < N; i++) {
                arr[i] = rand() % 10;
            }
            float jawaban = rerata(arr, N);
            float benar = rerataBenar(arr, N);
            if (jawaban == benar) {
                cout << "===== Jawabanmu benar =====\n";
                score += 1;
            } else {
                cout << "===== Jawaban yang benar adalah " << benar << " ===== "<< endl;
            }
            break;
        }
        case 6: { // Persamaan Linear Satu Variabel
            float a = rand() % 10 + 1;
            float b = rand() % 50 + 10;
            float c = rand() % 100 + 10;
            float jawaban = PLV(a, b, c);
            float benar = PLVbenar(a, b, c);
            if (jawaban == benar) {
                cout << "===== Jawabanmu benar =====\n";
                score += 1;
            } else {
                cout << "===== Jawaban yang benar adalah " << benar << " ===== "<< endl;
            }
            break;
        }
        case 7: { // Kerucut
            float a = rand() % 10 + 1;
            float t = rand() % 10 + 1;
            float T = rand() % 10 + 1;
            float jawaban = kerucut(a, t, T);
            float benar = (1.0 / 3) * a * t * T;
            benar = round(benar * 100) / 100;
            if (jawaban != benar) {
                cout << "\n===== Jawaban yang benar adalah " << benar << " ===== " << endl;
            } else {
                cout << "\n===== Jawabanmu benar =====\n";
                score += 1;
            }
            break;
        }
            
    case 8: { //akar kubik
        float jawaban;
        int akar_bulat = rand() % 10 + 2; // akar antara 2-11
        float x = akar_bulat * akar_bulat * akar_bulat; 
            cout << "Berapa akar kubik dari " << x << "? ";
            cin >> jawaban;
        float benar = cbrt(x);
        if (jawaban == benar) {
            cout << "===== Jawabanmu benar =====\n";
            score += 1;
        } else {
            cout << "===== Jawaban yang benar adalah " << benar << " ===== " << endl;
        }
        break;
    }

        case 9:{
            float a = rand() % 10 + 1;
            float b = rand() % 10 + 1;
                float jawaban = phytagoras(a, b);
                float benar = sqrt(a * a + b * b);
                benar = round(benar * 100) / 100;
            if (jawaban == benar) { 
                cout << "===== Jawabanmu benar =====\n";
                score += 1;
            } else {
                cout << "===== Jawaban yang benar adalah " << benar << " ===== "<< endl;
            }
        break;
        }
        case 10: {
            float a, b, c, d;
        do{
            a = rand() % 9 + 1;
            b = rand() % 9 + 1;   
            c = rand() % 9 + 1;
            d = rand() % 9 + 1;
            if(b == 0) b = 1;
            if(d == 0) d = 1;
        }while(fabs((a/b) - (c/d)) < 0.001);           
                char jawaban = banding(a, b, c, d);
                jawaban = toupper(jawaban);
                char benar = bandingBenar(a, b, c, d);
            if(jawaban == benar){
                cout << " ===== Jawabanmu benar =====\n";
                score += 1;
            }else{
                cout << " ===== Jawaban yang benar adalah " << benar << " ===== " << endl;
            }
            break;
        }
        default:
            cout << "Soal tidak tersedia.\n";
            break;
    }
    return score;
}

float soalExpert(int soal, int& score){
    switch (soal){
    case 1:{
        long long n = rand() % 100 + 10;
        long long faktor = 2;
        cout << "faktor prima dari 24 adalah 2 dan 3. Faktor prima terbesar dari 24 adalah 3\n" 
        << "Tentukan faktor prima terbesar dari "<< n <<"!" <<endl;
    int jawaban;
        cin>>jawaban;
    while (faktor * faktor <= n) {
        if (n % faktor == 0) {
            n /= faktor;
        } else {
            faktor++;
        }
    }
    int benar = n;
        if (jawaban == benar) {
            cout << "===== Jawabanmu benar =====\n";
            score += 1;
        } else {
            cout << "===== Jawaban yang benar adalah ===== " << benar << endl;
        }
    break;
    }
    case 2:{
        int sudutArr[] = {0, 30, 45, 60, 90};
        int idx = rand() % 5;
        int sudut = sudutArr[idx];
        float jawaban;
                cout << fixed << setprecision(2);
                cout << "Berapakah nilai sin(" << sudut << " derajat)? (1/2√3 = 0.71, 1/3√3 = 0.87) ";
                cin >> jawaban;
        float benar;
        switch (sudut) {
            case 0: benar = 0.0; break;
            case 30: benar = 0.5; break;
            case 45: benar = 0.71; break;
            case 60: benar = 0.87; break;
            case 90: benar = 1.0; break;
        }
        if (fabs(jawaban - benar) < 0.01) {
            cout << "===== Jawabanmu benar =====\n";
            score += 1;
        } else {
            cout << "===== Jawaban yang benar adalah ===== " << benar << endl;
        }
        break;
    }
    case 3: { // Logaritma sederhana
        int base = 10;
        int pangkat = rand() % 3 + 1; // 1-3
        int nilai = pow(base, pangkat);
        int jawaban;
                cout << "Berapakah log_" << base << "(" << nilai << ")? ";
                cin >> jawaban;
            if (jawaban == pangkat) {
                cout << "===== Jawabanmu benar =====\n";
                score += 1;
            } else {
                cout << "===== Jawaban yang benar adalah =====" << pangkat << endl;
            }
            break;
        }
    case 4: { // Integral sederhana
        int a = rand() % 5 + 1;
        int b = rand() % 5 + 6;
        int jawaban;
                cout << "Hitung hasil dari integral tak tentu ∫" << a << "x dx! (Jawab: ax^2/2 + C, masukkan nilai a saja) ";
                cin >> jawaban;
        int benar = a / 2;
            if (jawaban == benar) {
                cout << "===== Jawabanmu benar =====\n";
                score += 1;
            } else {
                cout << "===== Jawaban yang benar adalah =====" << benar << endl;
            }
        break;
    }
        
    default:
        break;
    }
    return score;
}
// string cekLevel(int level){
//             if(level == 1){
//                 return "Level: Beginners\n";
//             } else if(level == 2){
//                 return "Level: Advanced\n";
//             } else if(level == 3){
//                 return "Level: Expert\n";
//             } else {
//                 return "Level tidak valid.\n";
//             }
//      }
//struct History{
  //  int level;
    //string namaLevel;
    //int score;
//};
int main() {

srand(time(0));
int level;
do{

    cout<<"\n=====SELAMAT DATANG DI APLIKASI LATIHAN MATEMATIKA=====\n";
    cout<<"Menu:\n";
    cout<<"1.Beginners\n";
    cout<<"2.Advanced\n";
    cout<<"3.Expert\n";
    cout<<"4.Keluar\n";
    cout<<"Pilih opsi: ";   
    cin >> level;

        vector<int> nomor;
        int jumlahSoal = 0;
        if(level < 4 && level > 0){
            cout << "\nBerapa soal yang kamu mau? (maksimal 100): ";
            cin >> jumlahSoal;
        } else{ 
                break;
            }
        if (jumlahSoal <= 1) jumlahSoal = 1;

    for (int i = 1; i <= jumlahSoal; i++) {
        if (i <= 10) {
            nomor.push_back(i);
        } else {
            nomor.push_back(rand() % 10 + 1);
        }
    }
    // Acak urutan soal
        random_device rd;
        mt19937 g(rd());
        shuffle(nomor.begin(), nomor.end(), g);
    // Isi vector dengan nomor soal 1-10, jika lebih dari 10, sisanya random 1-10

    //vector<History> history;
    //string namaLevel = cekLevel(level);
        
    
    int score = 0;
        switch (level){
        case 1:{
            // Level Beginners
            cout << "\n===== Latihan Dimulai! =====\n";
            for (int i = 0; i < jumlahSoal; i++) {
                cout << "\n===== Soal no." << (i + 1) <<" =====" << endl;
                soalBeginners(nomor[i], score);
        }
            break;
    }
        case 2:{
            // Level Advanced
            cout << "\n===== Latihan Dimulai! =====\n";
            for (int i = 0; i < jumlahSoal; i++) {
                cout << "\n===== Soal no."  << (i + 1) << " =====" << endl;
                soalAdv(nomor[i], score);
    
            }
            break;
        }
        case 3:{
            // Level Expert
            cout << "\n===== Latihan Dimulai! =====\n";
            for (int i = 0; i < jumlahSoal; i++) {
                cout << "\n===== Soal no."  << (i + 1) << " =====" << endl;
                soalExpert(nomor[i], score);

            }
            break;
        }
        //case 4: {
           // for(int i = 0; i <= 100; i++){
             //   cout << history[i].level << " " << history[i].namaLevel << " " << history[i].score ;
            //}
        //}
        default:
            break;
        } 
    
        //history.push_back({level, namaLevel, score});

    cout << "\n======= SKOR KAMU ADALAH =======\n";
    cout << "benar " << score << " dari " << jumlahSoal << " soal\n";
    
    
}while (level != 5);
    cout << "\n===== Kamu telah keluar dari latihan. =====\n";
    cout << "===== Terima kasih telah berlatih! =====\n";
    return 0;
}
