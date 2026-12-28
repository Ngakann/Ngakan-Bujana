#include <iostream>
#include <cstdio>
#include <string>
using namespace std;

const int MAKS = 100;
string namaRuang[3] = {"Ruang Belajar 1", "Ruang Sidang", "Lab Komputer"};
string kegiatan[MAKS];
int ruang[MAKS], mulai[MAKS], selesai[MAKS], urut[MAKS];
int jumlah = 0;

int bacaWaktu(string t) {
    if (t.length() != 5) return -1;
    if (t[2] != ':' && t[2] != '.') return -1;

    for (int i = 0; i < 5; i++) {
        if (i != 2 && (t[i] < '0' || t[i] > '9')) return -1;
    } 
    int jam = (t[0] - '0') * 10 + (t[1] - '0');
    int menit = (t[3] - '0') * 10 + (t[4] - '0');

    if (jam > 23 || menit > 59) return -1;
    return jam * 60 + menit;
}

void tampilWaktu(int totalMenit) {
    printf("%02d:%02d", totalMenit / 60, totalMenit % 60);
}

void selectionSort() {
    for (int i = 0; i < jumlah; i++) {
        urut[i] = i;
    }
    for (int i = 0; i < jumlah - 1; i++) {
        int idxMin = i;

        for (int j = i + 1; j < jumlah; j++) {
            int a = urut[j];
            int b = urut[idxMin];
            if (mulai[a] < mulai[b] || (mulai[a] == mulai[b] && ruang[a] < ruang[b])) {
                idxMin = j;
            }
        }
        int temp = urut[i];
        urut[i] = urut[idxMin];
        urut[idxMin] = temp;
    }
}

int main() {
    cout << "=== PROGRAM PEMERIKSAAN JADWAL RUANGAN KAMPUS ===\n";

    string lagi;

    do {
        cout << "\nDaftar ruangan:\n";
        for (int i = 0; i < 3; i++) {
            cout << i + 1 << ". " << namaRuang[i] << "\n";
        }

        string namaBaru, teksMulai, teksSelesai, teksPilih;
        cout << "Nama kegiatan        : ";
        getline(cin, namaBaru);
        cout << "Jam mulai (HH:MM)    : ";
        getline(cin, teksMulai);
        cout << "Jam selesai (HH:MM)  : ";
        getline(cin, teksSelesai);
        cout << "Pilih ruangan        : ";
        getline(cin, teksPilih);

        int mulaiBaru = bacaWaktu(teksMulai);
        int selesaiBaru = bacaWaktu(teksSelesai);

        int pilih = 0;
        if (teksPilih.length() == 1 && teksPilih[0] >= '1' && teksPilih[0] <= '3') {
            pilih = teksPilih[0] - '0';
        }

        if (namaBaru == "") {
            cout << "Kesalahan: nama kegiatan tidak boleh kosong.\n";
        } else if (mulaiBaru == -1) {
            cout << "Kesalahan: jam mulai tidak valid.\n";
        } else if (selesaiBaru == -1) {
            cout << "Kesalahan: jam selesai tidak valid.\n";
        } else if (selesaiBaru <= mulaiBaru) {
            cout << "Kesalahan: jam selesai harus lebih besar dari jam mulai.\n";
        } else if (pilih == 0) {
            cout << "Kesalahan: nomor ruangan harus 1-3.\n";
        } else {
            int r = pilih - 1;
            bool bentrok = false;
            int idx = -1;

            for (int i = 0; i < jumlah; i++) {
                if (ruang[i] == r && mulaiBaru < selesai[i] && selesaiBaru > mulai[i]) {
                    bentrok = true;
                    idx = i;
                    break;
                }
            }

            if (bentrok) {
                cout << "BENTROK dengan kegiatan: " << kegiatan[idx]
                     << " (" << namaRuang[ruang[idx]] << ", ";
                tampilWaktu(mulai[idx]);
                cout << " - ";
                tampilWaktu(selesai[idx]);
                cout << ")\n";
            } else {
                kegiatan[jumlah] = namaBaru;
                ruang[jumlah] = r;
                mulai[jumlah] = mulaiBaru;
                selesai[jumlah] = selesaiBaru;
                jumlah++;
                cout << "Jadwal berhasil ditambahkan. Ruangan dapat digunakan\n";
            }
        }

        if (jumlah >= MAKS) {
            cout << "Kapasitas jadwal penuh (maksimal 100 jadwal).\n";
            break;
        }

        do {
            cout << "Tambah jadwal lagi? (y/t) : ";
            getline(cin, lagi);
        } while (cin && lagi != "y" && lagi != "Y" && lagi != "t" && lagi != "T");

    } while (lagi == "y" || lagi == "Y");

    selectionSort();

    cout << "\n=== Jadwal Ruangan (terurut berdasarkan jam mulai) ===\n";
    if (jumlah == 0) {
        cout << "Belum ada jadwal.\n";
    } else {
        for (int i = 0; i < jumlah; i++) {
            int k = urut[i];
            cout << i + 1 << ". ";
            tampilWaktu(mulai[k]);
            cout << " - ";
            tampilWaktu(selesai[k]);
            cout << " | " << namaRuang[ruang[k]] << " | " << kegiatan[k] << "\n";
        }
    }
    return 0;
}