#include <iostream>
using namespace std;

int main(){
    int N;
    cout << "Masukkan jumlah array: ";
    cin >> N;
    int A[N];
        //masukkan array
        for(int i = 0; i < N; i++){
            cout << "Masukkan elemen ke-" << i+1 << ": ";
            cin >> A[i];
        }
        //tampilkan array
        for(int j = 0; j < N; j++){
            cout << A[j] ; 
            if(j + 1 < N){
                cout << ",";
            }
        }
    //matriks
    cout<<endl;
    int m=2,n=3;
        cout<<"\nMasukkan berapa baris lagi? ";
        cin >> m;
    n = N;
    m += 1;
    
    int B[m][n];
    //     //masukkan array 1d ke 2d
        for(int i = 0; i <= 0; i++){
            for(int j = 0; j <= 0; j++){
                B[i][j] = A[j];
            }
        }
        for(int n : A){
            B[0][n] = A[n];
        }

        //masukkan elemen tambahan di matriks
        for(int i = 1; i < m; i++){
            for(int j = 0; j < n; j++){
                cout<<"masukkan elemen baris ke-" << i+1 << " kolom ke-" << j+1 <<": ";
                cin >> B[i][j];
            }
        }


        //tampilkan array 2d
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                cout << B[i][j];
            }
            cout << endl;
        }
    

}