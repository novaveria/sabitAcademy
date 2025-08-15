#include <iostream>
using namespace std;

void bilGenap(int a){
    for(int i = 0; i <= a; i++){
        if(i % 2 != 0){
            continue;
        }
    cout << i << " ";
    
    }
}
int main(){
    int bilangan;
    cout << "Masukan bilangan: "; cin >> bilangan;

    bilGenap(bilangan);

}