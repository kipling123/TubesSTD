#include "header.h"

void menu() {
cout << "\n MENU \n";
cout << "1. Tambah Mahasiswa\n";
cout << "2. Cari Mahasiswa\n";
cout << "3. Tampilkan Semua\n";
cout << "4. Hapus Mahasiswa\n";
cout << "5. Tambah Nilai\n";
cout << "6. Hapus Nilai\n";
cout << "7. Tambah Aktivitas\n";
cout << "8. Hapus Aktivitas\n";
cout << "9. Detail Mahasiswa\n";
cout << "10. Analisis Performa\n";
cout << "0. Keluar\n";
cout << "Pilih: ";
}

int main() {
NodeMahasiswa* head = NULL;
int pilih;
string nama, nim, matkul, aktivitas;
float nilai;

do{
    menu();
    cin >> pilih;
    cin.ignore();

if (pilih == 1) {
        cout << "Nama: ";
        getline(cin, nama);
        cout << "NIM: ";
        getline(cin, nim);
        tambahMahasiswa(&head, nama, nim);
        }
else if (pilih == 2) {
        cout << "NIM: ";
        getline(cin, nim);
        NodeMahasiswa* mhs = cariMahasiswa(head, nim);
if (mhs) cout << "Ditemukan: " << mhs->nama << endl;
    else cout << "Tidak ditemukan!\n";
    }
    else if (pilih == 3) {
    }
    else if (pilih == 4) {
        cout << "NIM: ";
        getline(cin, nim);
        hapusMahasiswa(&head, nim);
        }
    else if (pilih == 5) {
        cout << "NIM: ";
        getline(cin, nim);
        NodeMahasiswa* mhs = cariMahasiswa(head, nim);
    if (mhs) {
        cout << "Mata Kuliah: ";
        getline(cin, matkul);
        cout << "Nilai: ";
        cin >> nilai;
        tambahNilai(mhs, matkul, nilai);
    } else {
        cout << "Mahasiswa tidak ditemukan!\n";
        }
    }
    else if (pilih == 6) {
        cout << "NIM: ";
        getline(cin, nim);
        NodeMahasiswa* mhs = cariMahasiswa(head, nim);
    if (mhs) {
        cout << "Mata Kuliah: ";
        getline(cin, matkul);
        hapusNilai(mhs, matkul);
        }
    }
    else if (pilih == 7) {
        cout << "NIM: ";
        getline(cin, nim);
        NodeMahasiswa* mhs = cariMahasiswa(head, nim);
    if (mhs) {
        cout << "Aktivitas: ";
        getline(cin, aktivitas);
        tambahAktivitas(mhs, aktivitas);
        }
    }
    else if (pilih == 8) {
        cout << "NIM: ";
        getline(cin, nim);
        NodeMahasiswa* mhs = cariMahasiswa(head, nim);
    if (mhs) {
        cout << "Aktivitas: ";
        getline(cin, aktivitas);
        hapusAktivitas(mhs, aktivitas);
        }
    }
    else if (pilih == 9) {
        cout << "NIM: ";
        getline(cin, nim);
        tampilkanDetail(cariMahasiswa(head, nim));
    }
    else if (pilih == 10) {
        cout << "NIM: ";
        getline(cin, nim);
        analisisPerforma(cariMahasiswa(head, nim));
    }
    else if (pilih == 0) {
        cout << "Keluar\n";
    }
    else {
        cout << "Pilihan salah!\n";
    }

} while(pilih != 0);
    return 0;
}
