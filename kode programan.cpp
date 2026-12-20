#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int MAX = 100;
    int n;
    double nilai[MAX];

    cout << "=== PROGRAM PENGOLAHAN DATA ARRAY NILAI ===" << endl;
    cout << "Masukkan jumlah mahasiswa (1-" << MAX << "): ";
    cin >> n;

    if (n <= 0 || n > MAX) {
        cout << "Jumlah data tidak valid!" << endl;
        return 1;
    }

    // Input elemen array
    for (int i = 0; i < n; i++) {
        cout << "Nilai mahasiswa ke-" << (i + 1) << ": ";
        cin >> nilai[i];
    }

    // Inisialisasi statistik
    double total = 0.0;
    double tertinggi = nilai[0];
    double terendah = nilai[0];

    for (int i = 0; i < n; i++) {
        total += nilai[i];
        if (nilai[i] > tertinggi) tertinggi = nilai[i];
        if (nilai[i] < terendah) terendah = nilai[i];
    }
    double rataRata = total / n;

    // Tampilkan isi array
    cout << "\n--- Daftar Nilai ---" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Indeks [" << i << "] = " << fixed << setprecision(2) << nilai[i] << endl;
    }

    // Tampilkan hasil perhitungan
    cout << "\n--- Ringkasan ---" << endl;
    cout << "Total Nilai    : " << fixed << setprecision(2) << total << endl;
    cout << "Rata-rata      : " << fixed << setprecision(2) << rataRata << endl;
    cout << "Nilai Tertinggi: " << fixed << setprecision(2) << tertinggi << endl;
    cout << "Nilai Terendah : " << fixed << setprecision(2) << terendah << endl;

    // Pencarian nilai (Sequential Search)
    double cari;
    bool ditemukan = false;
    cout << "\nMasukkan nilai yang ingin dicari: ";
    cin >> cari;

    for (int i = 0; i < n; i++) {
        if (nilai[i] == cari) {
            cout << "Nilai ditemukan pada indeks [" << i << "] (data ke-" << (i + 1) << ")." << endl;
            ditemukan = true;
        }
    }
    if (!ditemukan) {
        cout << "Nilai " << cari << " tidak ditemukan di dalam array." << endl;
    }

    return 0;
}
