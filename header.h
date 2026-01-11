#ifndef HEADER_H
#define HEADER_H

#include <iostream>
#include <string>
using namespace std;

// Node untuk mata kuliah
struct NodeMatkul {
    string namaMatkul;
    float nilai;
    NodeMatkul* next;
};

// Node untuk aktivitas
struct NodeAktivitas {
    string deskripsi;
    NodeAktivitas* next;
};

// Node untuk mahasiswa
struct NodeMahasiswa {
    string nama;
    string nim;
    NodeMatkul* headMatkul;
    NodeAktivitas* headAktivitas;
    NodeMahasiswa* next;
};

// Fungsi mahasiswa
void tambahMahasiswa(NodeMahasiswa** head, string nama, string nim);
NodeMahasiswa* cariMahasiswa(NodeMahasiswa* head, string nim);
void tampilkanSemua(NodeMahasiswa* head);
void hapusMahasiswa(NodeMahasiswa** head, string nim);

// Fungsi nilai
void tambahNilai(NodeMahasiswa* mhs, string matkul, float nilai);
void hapusNilai(NodeMahasiswa* mhs, string matkul);

// Fungsi aktivitas
void tambahAktivitas(NodeMahasiswa* mhs, string aktivitas);
void hapusAktivitas(NodeMahasiswa* mhs, string aktivitas);

// Fungsi tampilan dan analisis
void tampilkanDetail(NodeMahasiswa* mhs);
void analisisPerforma(NodeMahasiswa* mhs);


#endif // HEADER_H_INCLUDED
