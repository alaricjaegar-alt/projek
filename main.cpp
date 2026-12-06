#include <iostream>
#include <sstream>
// [PERUBAHAN 1] Menambahkan library <cstdlib> agar fungsi system("pause") bisa dikenali dan dijalankan
#include <cstdlib> 
using namespace std;

int main() {
    string makanan[4] = {"Ratatouille Provençale", "Bisque de homard", "Soupe à l'oignon gratinée", "Crème brûlée aux fruits rouge"};
    int harga[4] = {150, 220, 180, 130};
    int pesanan[4] = {0, 0, 0, 0};

    cout << "                    La Maison Doree Menu's" << endl;
    cout << "   " << endl;
    cout << "==================Makanan================" << endl;
    cout << "  " << endl;
    for (int i = 0; i < 4; i++) {
        cout << i + 1 << ". " << makanan[i] << "...................." << harga[i] << "K" << endl;
    }
    cout << "    " << endl;
    cout << "=========================================" << endl;

    int pilihan, total, jumlah, totalfix;
    char lagi;
    totalfix = 0;
    total = 0;

    do {
        cout << "Pilih menu(1-4)" << endl;
        cin >> pilihan;
        if (pilihan == 0) {
            break;
        }

        cout << "Jumlah: ";
        cin >> jumlah;

        if (pilihan >= 1 && pilihan <= 4) {
            total = total + harga[pilihan - 1] * jumlah;
            pesanan[pilihan - 1] += jumlah;
            cout << "Menu yang di pilih : " << makanan[pilihan - 1] << endl;
        } else {
            cout << "Pilihan ga ada!" << endl;
        }

        cout << "Total sementara : " << total << "K" << endl;
        cout << "Mau pesan lagi? (y/n): ";
        cin >> lagi;

    } while (lagi == 'y' || lagi == 'Y');

    if (total >= 1000) {
        cout << "Pembelian di atas 1000K! Kamu dapat diskon 10%." << endl;
        totalfix = total - (total * 0.10);
    } else if (total >= 500) {
        cout << "Pembelian di atas 500K! Kamu dapat diskon 5%." << endl;
        totalfix = total - (total * 0.05);
    } else {
        cout << "Tidak ada diskon yang tersedia dalam pembelian mu." << endl;
        totalfix = total;
    }

    cout << "Mencetak nota.." << endl;
    cout << "                    " << endl;
    cout << "=========================================" << endl;
    cout << "          La Maison Doore" << endl;
    cout << "_________________________________________" << endl;
    for (int i = 0; i < 4; i++) {
        if (pesanan[i] > 0) {
            cout << makanan[i] << endl;
            cout << pesanan[i] << " x " << harga[i] << "K = "
                 << pesanan[i] * harga[i] << "K" << endl;
        }
    }

    cout << "-----------------------------------------" << endl;
    cout << "Total pembelian : " << total << "K" << endl;
    cout << "Diskon          : " << total - totalfix << "K" << endl;
    cout << "Total bayar     : " << totalfix << "K" << endl;
    cout << "=========================================" << endl;
    cout << "                Bon appétit!          " << endl;
    cout << "=========================================" << endl;

    // [PERUBAHAN 2] Menambahkan system("pause") tepat sebelum return 0;
    // Fungsinya untuk menahan layar terminal agar tidak langsung tertutup setelah nota dicetak,
    // sehingga kamu bisa membaca nota terlebih dahulu sampai menekan tombol apa saja di keyboard.
    system("pause");

    return 0;
}
