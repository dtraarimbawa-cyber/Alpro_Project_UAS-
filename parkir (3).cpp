#include <cstdlib>
#include <iostream>
#include <string>
using namespace std;

const int MAKS = 5;
const int TARIF_MOTOR = 2000;
const int TARIF_MOBIL = 5000;

// Membaca satu baris input; jika input habis, program berhenti
string bacaBaris() {
    string teks;
    if (!getline(cin, teks)) exit(1);
    return teks;
}

// Selection Sort (urut turun); plat, jenis, dan biaya ditukar bersama
void urutkanBerdasarkanBiaya(string plat[], string jenis[], int biaya[], int n) {
    for (int i = 1; i <= n - 1; i++) {
        int idxMaks = i;
        for (int j = i + 1; j <= n; j++) {
            if (biaya[j] > biaya[idxMaks]) {
                idxMaks = j;
            }
        }
        if (idxMaks != i) {
            string platSementara = plat[i];
            plat[i] = plat[idxMaks];
            plat[idxMaks] = platSementara;

            string jenisSementara = jenis[i];
            jenis[i] = jenis[idxMaks];
            jenis[idxMaks] = jenisSementara;

            int biayaSementara = biaya[i];
            biaya[i] = biaya[idxMaks];
            biaya[idxMaks] = biayaSementara;
        }
    }
}

// Linear Search; mengembalikan posisi kecocokan pertama, atau 0 jika tidak ada
int cariPlat(const string plat[], int n, const string& platDicari) {
    int posisi = 0;
    int i = 1;
    while (i <= n && posisi == 0) {
        if (plat[i] == platDicari) {
            posisi = i;
        }
        i = i + 1;
    }
    return posisi;
}

int main() {
    string plat[MAKS + 1], jenis[MAKS + 1], platDicari;
    int biaya[MAKS + 1];
    int n, i, durasi, tarif, posisi, total = 0;

    cout << "Jumlah kendaraan (1-" << MAKS << "): ";
    n = atoi(bacaBaris().c_str());               // bukan angka menjadi 0
    if (n < 1 || n > MAKS) {
        cout << "Jumlah kendaraan tidak valid" << endl;
        return 0;
    }

    for (i = 1; i <= n; i++) {
        cout << "--- Kendaraan " << i << " ---" << endl;

        do {
            cout << "Plat nomor: ";
            plat[i] = bacaBaris();
            if (plat[i] == "") {
                cout << "Plat tidak boleh kosong" << endl;
            }
        } while (plat[i] == "");

        do {
            cout << "Jenis (motor/mobil): ";
            jenis[i] = bacaBaris();
            if (jenis[i] != "motor" && jenis[i] != "mobil") {
                cout << "Jenis harus motor atau mobil" << endl;
            }
        } while (jenis[i] != "motor" && jenis[i] != "mobil");

        do {
            cout << "Lama parkir dalam jam (1-24): ";
            durasi = atoi(bacaBaris().c_str());  // bukan angka menjadi 0
            if (durasi < 1 || durasi > 24) {
                cout << "Lama parkir harus 1 sampai 24 jam" << endl;
            }
        } while (durasi < 1 || durasi > 24);

        if (jenis[i] == "motor") {
            tarif = TARIF_MOTOR;
        } else {
            tarif = TARIF_MOBIL;
        }
        biaya[i] = tarif * durasi;
        total = total + biaya[i];
    }

    urutkanBerdasarkanBiaya(plat, jenis, biaya, n);

    cout << "Rekap biaya parkir (tertinggi ke terendah):" << endl;
    for (i = 1; i <= n; i++) {
        cout << i << " " << plat[i] << " " << jenis[i] << " Rp" << biaya[i] << endl;
    }
    cout << "Total biaya Rp" << total << endl;

    cout << "Plat yang dicari: ";
    platDicari = bacaBaris();
    posisi = cariPlat(plat, n, platDicari);

    if (posisi == 0) {
        cout << "Plat " << platDicari << " tidak ditemukan" << endl;
    } else {
        cout << plat[posisi] << " " << jenis[posisi] << " Rp" << biaya[posisi]
             << " peringkat biaya: " << posisi << endl;
    }
    return 0;
}
