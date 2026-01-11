#include "header.h"

// fungsi untuk mahasiswa
void tambahMahasiswa(NodeMahasiswa** head, string nama, string nim) {
NodeMahasiswa* baru = new NodeMahasiswa;
baru->nama = nama;
baru->nim = nim;
baru->headMatkul = NULL;
baru->headAktivitas = NULL;
baru->next = *head;
*head = baru;
}

NodeMahasiswa* cariMahasiswa(NodeMahasiswa* head, string nim) {
while (head != NULL) {
    if (head->nim == nim) return head;
    head = head->next;
    }
    return NULL;
}

void tampilkanSemua(NodeMahasiswa* head) {
if (head == NULL) {
    cout << "Data kosong!\n";
    return;
    }
int no = 1;
while (head != NULL) {
    cout << no++ << ". " << head->nama << " - " << head->nim << endl;
    head = head->next;
    }
}
// fungsi untuk mahasiswa
void hapusMahasiswa(NodeMahasiswa** head, string nim) {
NodeMahasiswa* temp = *head;
NodeMahasiswa* prev = NULL;

while (temp != NULL && temp->nim != nim) {
    prev = temp;
    temp = temp->next;
    }
if (temp == NULL) return;
if (prev == NULL) *head = temp->next;
    else prev->next = temp->next;
    delete temp;
}

// Fungsi untuk tambah nilai
void tambahNilai(NodeMahasiswa* mhs, string matkul, float nilai) {
if (mhs == NULL) return;
NodeMatkul* baru = new NodeMatkul;
baru->namaMatkul = matkul;
baru->nilai = nilai;
baru->next = mhs->headMatkul;
mhs->headMatkul = baru;
}

void hapusNilai(NodeMahasiswa* mhs, string matkul) {
if (mhs == NULL) return;
NodeMatkul* temp = mhs->headMatkul;
NodeMatkul* prev = NULL;
while (temp != NULL && temp->namaMatkul != matkul) {
    prev = temp;
    temp = temp->next;
    }
if (temp == NULL) return;
    if (prev == NULL) mhs->headMatkul = temp->next;
    else prev->next = temp->next;
    delete temp;
}

// fungsi tambah aktivitas
void tambahAktivitas(NodeMahasiswa* mhs, string aktivitas) {
if (mhs == NULL) return;
NodeAktivitas* baru = new NodeAktivitas;
baru->deskripsi = aktivitas;
baru->next = mhs->headAktivitas;
mhs->headAktivitas = baru;
}

void hapusAktivitas(NodeMahasiswa* mhs, string aktivitas) {
if (mhs == NULL) return;
    NodeAktivitas* temp = mhs->headAktivitas;
    NodeAktivitas* prev = NULL;
while (temp != NULL && temp->deskripsi != aktivitas) {
    prev = temp;
    temp = temp->next;
    }
if (temp == NULL) return;
    if (prev == NULL) mhs->headAktivitas = temp->next;
    else prev->next = temp->next;
    delete temp;
}

// fungsi untuk tampilan
void tampilkanDetail(NodeMahasiswa* mhs) {
if (mhs == NULL) return;
cout << "\nNama: " << mhs->nama << " | NIM: " << mhs->nim << endl;
cout << "\nNilai:\n";
NodeMatkul* m = mhs->headMatkul;
int no = 1;
    while (m != NULL) {
    cout << no++ << ". " << m->namaMatkul << " = " << m->nilai << endl;
    m = m->next;
    }
    cout << "\nAktivitas:\n";
    NodeAktivitas* a = mhs->headAktivitas;
    no = 1;
    while (a != NULL) {
        cout << no++ << ". " << a->deskripsi << endl;
        a = a->next;
    }
}
// fungsi untuk analisis
void analisisPerforma(NodeMahasiswa* mhs) {
if (mhs == NULL) return;
    float total = 0;
    int jml = 0;
    NodeMatkul* temp = mhs->headMatkul;
while (temp != NULL) {
        total += temp->nilai;
        jml++;
        temp = temp->next;
    }
float rata = (jml > 0) ? total / jml : 0;
    cout << "\nAnalisis " << mhs->nama << ":\n";
    cout << "Rata-rata: " << rata << endl;
if (rata >= 85) cout << "Kategori: Sangat Baik\n";
    else if (rata >= 70) cout << "Kategori: Baik\n";
    else if (rata >= 60) cout << "Kategori: Cukup\n";
    else cout << "Kategori: Kurang\n";
}
