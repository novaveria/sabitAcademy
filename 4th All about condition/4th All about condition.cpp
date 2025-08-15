#include <iostream>
using namespace std;

int tanyaParkir(){
    int jawaban;
    cout<<"berapa lama Anda parkir? ";
    cin >> jawaban;
    return jawaban;
}

int konversiJam(int detik){
    //konverensi detik ke jam
    int jam = detik / 3600;
    return jam;
}

int konversiMenit(int detik){

    int menit = detik / 60;
    int realMenit = menit % 60;
    return realMenit;

}

int konversiDetik(int detik){
    int sisadetik = detik % 3600;
    int realDetik = sisadetik % 60;

    return realDetik;
}

int main(){

    int x = tanyaParkir();
    cout << x << endl;
    
    int jam = konversiJam(x);

    int menit = konversiMenit(x);
    
    int detik = konversiDetik(x);

    cout << jam  << " jam " << menit << " menit " << detik << " detik ";
    
    int biayaParkir = 1000;
    if(x == 3600){
        cout << "Biaya parkir Anda sebesar " << biayaParkir;
    } else {
        for (int i = 1; i < jam; i++)
        {
            biayaParkir += 2000;
        }
        if(detik > 0 || menit > 0){
            biayaParkir += 2000;
        }
    }
    cout << "\nBiaya parkir Anda sebesar " << biayaParkir;
}