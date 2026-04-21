#include <iostream>
using namespace std;

int main() {
    int JamMulai, MenitMulai;
    int JamSelesai, MenitSelesai;

    // Untuk membuat awal programnya (header) agar lebih rapi
    cout << "======================================" << endl;
    cout << "SELAMAT DATANG DI WARNET JANGETKNET" << endl;
    cout << "      BILLING SYSTEM UNI ACA" << endl;
    cout << "======================================\n" << endl;

    // Untuk meminta kan si user masukin waktu mulai sdan selesai nyaa
    cout << "Masukkan Jam Mulai (0-23)     : ";
    cin >> JamMulai;
    cout << "Masukkan Menit Mulai (0-59)   : ";
    cin >> MenitMulai;
    cout << "Masukkan Jam Selesai (0-23)   : ";
    cin >> JamSelesai;
    cout << "Masukkan Menit Selesai (0-59) : ";
    cin >> MenitSelesai;

    // Nah ini ituu bagian untuk ngecek apakah input yang dimasukin valid atau ga, kalau ga y berhenti lh
    if (JamMulai < 0 || JamMulai > 23 || MenitMulai < 0 || MenitMulai > 59 ||
        JamSelesai < 0 || JamSelesai > 23 || MenitSelesai < 0 || MenitSelesai > 59) {
        cout << "\nInput tidak valid!\n";
        return 0;
    }

    // Okehh, jd di sini di ubah semua waktu jadi satuan menit biar gampang dihitung
    int MulaiTotal = JamMulai * 60 + MenitMulai;
    int SelesaiTotal = JamSelesai * 60 + MenitSelesai;
    if (SelesaiTotal < MulaiTotal) {
        SelesaiTotal += 1440;
    }

    // Dibuat hitung totalan lama pemakaian itu dalam menit
    int TotalMenit = SelesaiTotal - MulaiTotal;
    // Truss ubah lagi ke bentuk jam dan menit untuk ouputnya nanti lebih bagus
    int jam = TotalMenit / 60;
    int menit = TotalMenit % 60;
    int totalHours = TotalMenit / 60;
    if (TotalMenit % 60 != 0) {
        totalHours++;
    }

    int biaya;
    cout << "\n--- STRUK TAGIHAN ---\n";
    cout << "Waktu Mulai    : " << JamMulai << ":" << MenitMulai << endl;
    cout << "Waktu Selesai  : " << JamSelesai << ":" << MenitSelesai << endl;
    cout << "Durasi         : " << jam << " Jam " << menit << " Menit ("
         << TotalMenit << " menit)\n";

    if (TotalMenit <= 30) {
        biaya = 5000;
        cout << "Kategori       : 0 - 30 menit (Rp 5000)\n\n";
        cout << "Perhitungan    : 1 Jam x Rp 5000 = Rp 5000\n";
    } 
    else if (TotalMenit <= 120) {
        biaya = totalHours * 7000;
        cout << "Kategori       : 31 - 120 menit (Rp 7000/jam)\n\n";
        cout << "Perhitungan    : " << totalHours << " Jam x Rp 7000 = Rp " << biaya << "\n";
    } 
    else if (TotalMenit <= 300) {
        biaya = totalHours * 6000;
        cout << "Kategori       : 121 - 300 menit (Rp 6000/jam)\n\n";
        cout << "Perhitungan    : " << totalHours << " Jam x Rp 6000 = Rp " << biaya << "\n";
    } 
    else {
        biaya = totalHours * 5000 + 10000;
        cout << "Kategori       : > 300 menit (Rp 5000/jam + Denda)\n\n";
        cout << "Perhitungan    : " << totalHours << " Jam x Rp 5000 + Denda Rp 10000 = Rp " << biaya << "\n";
        cout << "\nANDA MELEBIHI BATAS WAKTU WAJAR! DENDA RP 10000 DIKENAKAN.\n";
    }

    cout << "-----------------------------\n";
    cout << "TOTAL TAGIHAN  : Rp " << biaya << endl;
    cout << "======================================\n" << endl;

    return 0;
}