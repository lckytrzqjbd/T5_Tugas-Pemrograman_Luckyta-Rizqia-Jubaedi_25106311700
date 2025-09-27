#include <iostream>
using namespace std;

int main (){
    
    string namaObat ;
    int jumlahStock ;
    
    cout << "===== APOTEK SEHAT =====" << endl;
    cout << "List Obat Yang ada di APOTEK SEHAT" << endl;
    
    cout << "1. promagh ; 2. antangin ; 3. paracetamol ; 4. betadine ; 5. insto ; 6. telon." << endl;
    cout << "Masukkan nama obat: ";
    cin >> namaObat;
    cout << "Jumlah stock Obat: ";
    cin >> jumlahStock;
    
    if (jumlahStock > 50) {
        cout << "Stock Aman" << endl;
    }else if (jumlahStock >= 20 && jumlahStock <= 50) {
        cout << "Stock Menipis" << endl;
    }else{
        cout << "Stock Habis! Segera Restock!" << endl;
    }

    
    return 0;
    
}