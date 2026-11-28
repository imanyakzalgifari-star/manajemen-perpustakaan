
#include <iostream>
#include <string>
using namespace std;

// CLASS INDUK
class Perpustakaan {
protected:
    string nama;

public:
    Perpustakaan(string n) {
        nama = n;
    }

    void tampilkanNama() {
        cout << "Nama Perpustakaan: " << nama << endl;
    }

    virtual void tampilkanInfo() {
        cout << "Ini adalah sistem perpustakaan." << endl;
    }
};

// CLASS TURUNAN 1
class Buku : public Perpustakaan {
private:
    string judul;
    string penulis;
    bool tersedia;

public:
    Buku(string n, string j, string p)
        : Perpustakaan(n) {
        judul = j;
        penulis = p;
        tersedia = true;
    }

    void tampilkanInfo() override {
        cout << "\nJudul Buku   : " << judul << endl;
        cout << "Penulis      : " << penulis << endl;
        cout << "Status       : "
             << (tersedia ? "Tersedia" : "Dipinjam") << endl;
    }

    void pinjamBuku() {
        if (tersedia) {
            tersedia = false;
            cout << "Buku berhasil dipinjam!" << endl;
        } else {
            cout << "Buku sedang dipinjam!" << endl;
        }
    }

    void kembalikanBuku() {
        if (!tersedia) {
            tersedia = true;
            cout << "Buku berhasil dikembalikan!" << endl;
        } else {
            cout << "Buku belum dipinjam!" << endl;
        }
    }
};

// CLASS TURUNAN 2
class Anggota : public Perpustakaan {
private:
    string namaAnggota;
    int nomorAnggota;

public:
    Anggota(string n, string a, int no)
        : Perpustakaan(n) {
        namaAnggota = a;
        nomorAnggota = no;
    }

    void tampilkanInfo() override {
        cout << "\nNama Anggota : " << namaAnggota << endl;
        cout << "Nomor Anggota: " << nomorAnggota << endl;
    }
};

// PROGRAM UTAMA
int main() {
    Buku buku1("Perpustakaan Umum",
               "Belajar C++",
               "Budi Santoso");

    Anggota anggota1("Perpustakaan Umum",
                     "Andi",
                     101);

    int pilihan;

    do {
        cout << "\n===== MANAJEMEN PERPUSTAKAAN =====" << endl;
        cout << "1. Tampilkan Data Buku" << endl;
        cout << "2. Tampilkan Data Anggota" << endl;
        cout << "3. Pinjam Buku" << endl;
        cout << "4. Kembalikan Buku" << endl;
        cout << "5. Keluar" << endl;
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                buku1.tampilkanNama();
                buku1.tampilkanInfo();
                break;

            case 2:
                anggota1.tampilkanNama();
                anggota1.tampilkanInfo();
                break;

            case 3:
                buku1.pinjamBuku();
                break;

            case 4:
                buku1.kembalikanBuku();
                break;

            case 5:
                cout << "Terima kasih telah menggunakan program!"
                     << endl;
                break;

            default:
                cout << "Pilihan tidak valid!" << endl;
        }

    } while (pilihan != 5);

    return 0;
}
