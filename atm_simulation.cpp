#include <iostream>
#include <string>

using namespace std;

string nama_pemilik_nim;
string no_rekening_nim;
long saldo_nim = 0;


void input_data_nim() {
	cout <<"\n--- data rekening --- :" << endl;
    cout << "Nama Pemilik : ";
    getline(cin >> ws, nama_pemilik_nim); 
    cout << "No Rekening  : ";
    cin >> no_rekening_nim;
    cout << "Saldo Awal   : ";
    cin >> saldo_nim;
}


void setor_nim() {
    long jumlah;
    cout << "Jumlah setor : ";
    cin >> jumlah;
    saldo_nim += jumlah;
    cout << "Setor berhasil!" << endl;
}


void tarik_nim() {
    long jumlah;
    cout << "Jumlah tarik : ";
    cin >> jumlah;
    if (jumlah <= saldo_nim) {
        saldo_nim -= jumlah;
        cout << "Tarik tunai berhasil!" << endl;
    } else {
        cout << "Saldo tidak cukup, Bos!" << endl;
    }
}


void tampil_nim() {
    cout << "\n--- INFORMASI REKENING ---" << endl;
    cout << "Nama Pemilik : " << nama_pemilik_nim << endl;
    cout << "No Rekening  : " << no_rekening_nim << endl;
    cout << "Saldo        : " << saldo_nim << endl;
}

int main() {
    int pilihan;

    do {
        cout << "\n====== MENU ATM ======" << endl;
        cout << "1. Input Data Rekening" << endl;
        cout << "2. Setor" << endl;
        cout << "3. Tarik" << endl;
        cout << "4. Tampilkan Informasi Rekening" << endl;
        cout << "5. Keluar" << endl;
        cout << "Pilih menu : ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                input_data_nim();
                break;
            case 2:
                setor_nim();
                break;
            case 3:
                tarik_nim();
                break;
            case 4:
                tampil_nim();
                break;
            case 5:
                cout << "Terima kasih, program selesai." << endl;
                break;
            default:
                cout << "Menu gak ada, pilih yang bener!" << endl;
        }
    } while (pilihan != 5);

    return 0;
}
