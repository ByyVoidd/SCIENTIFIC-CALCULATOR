#include <iostream>
#include <cmath>
#include <iomanip>
#include <limits>
using namespace std;
    
    // KALKULATOR SCIENTIFIC
int main() {

    // KEPALA OUTPUT
    cout << "======================================" << endl;
    cout << "      KALKULATOR SCIENTIFIC" << endl;
    cout << "======================================" << endl;
while (true) {
    double angka_1, angka_2;
    int metode;

    //INPUT DATA USER
    while (true) {
        cout << "Masukkan angka pertama: ";
        if (cin >> angka_1) {
            break; // Input valid, 
        } else {
            cout << "Input tidak valid. Silakan masukkan angka." << endl;
            cin.clear(); // Reset state cin
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Buang input yang salah
        }
    }
    
    cout << "======================================" << endl;

    while (true) {
        cout << "Masukkan angka kedua: ";
        if (cin >> angka_2) {
            break; // Input valid, 
        } else {
            cout << "Input tidak valid. Silakan masukkan angka." << endl;
            cin.clear(); // Reset state cin
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Buang input yang salah
        }
    }
    cout << "======================================" << endl;

    cout << "Pilih metode perhitungan: " << endl;

    // MENU PILIHAN OPERASI
    while(true) {
        cout << "0. keluar" << endl;
        cout << "1. Penjumlahan" << endl;
        cout << "2. Pengurangan" << endl;
        cout << "3. Perkalian" << endl;
        cout << "4. Pembagian" << endl;
        cout << "5. Pangkat" << endl;
        cout << "6. Akar Kuadrat" << endl;
        cout << "7. Logaritma" << endl;
        cout << "Masukkan pilihan (0-7): ";
        
    // VALIDASI INPUT PILIHAN OPERASI
    if (cin >> metode) {                   
    if (metode == 0) {                 
        cout << "Keluar dari program." << endl;
        return 0;
    } 
    else if (metode >= 1 && metode <= 7) {  
        break;
    } 
    else {                            
        cout << "Input tidak valid. Silakan masukkan angka antara 0 hingga 7." << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}
    else {                               
    cout << "Input tidak valid. Silakan masukkan angka." << endl;
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}
    }

    // PERHITUNGAN BERDASARKAN METODE YANG DIPILIH
    cout << "======================================" << endl;
    switch (metode) {
        case 1:
            cout << "Hasil Penjumlahan: " << angka_1 + angka_2 << endl;
            break;
        case 2:
            cout << "Hasil Pengurangan: " << angka_1 - angka_2 << endl;
            break;
        case 3:
            cout << "Hasil Perkalian: " << angka_1 * angka_2 << endl;
            break;
        case 4:
            if (angka_2 != 0) {
                cout << "Hasil Pembagian: " << static_cast<double>(angka_1) / angka_2 << endl;
            } else {
                cout << "Error: Pembagian oleh nol tidak diperbolehkan." << endl;
            }
            break;
        case 5:
            cout << "Hasil Pangkat: " << pow(angka_1, angka_2) << endl;
            break;
        case 6:
            if (angka_1 >= 0) {
                cout << "Hasil Akar Kuadrat: " << sqrt(angka_1) << endl;
            } else {
                cout << "Error: Akar kuadrat dari bilangan negatif tidak diperbolehkan." << endl;
            }
            break;
        case 7:
            if (angka_1 > 0) {
                cout << "Hasil Logaritma: " << log10(angka_1) << endl;
            } else {
                cout << "Error: Logaritma hanya dapat dihitung untuk bilangan positif." << endl;
            }
            break;
    }
}

    return 0;  
}

//FINISH -> 3 AGUSTUS 2026