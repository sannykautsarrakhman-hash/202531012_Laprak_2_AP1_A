
#include <iostream>
using namespace std;
int main (){
    int skor;
    
    cout << "============================\n" ;
    cout << "   Game: Peti Hadiah\n" ;
    cout << "============================\n";
    
    cout << "masukan skor      \t:" ;
    cin >> skor ;
    
    string peti;
    if (skor < 50) {
        peti = "Perunggu";
    } else if (skor <= 99) {
        peti = "Perak";
    } else if (skor <= 199) {
        peti = "Emas";
    } else {
        peti = "Mitos";
    }
    
    cout << "Kamu mendapatkan peti\t\t:" << peti << endl;
    return 0;
}