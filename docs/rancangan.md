# Rancangan Program dan Progres Pengembangan

## 1. Rancangan Struktur Data (`struct`)
Program menggunakan tipe data bentukan `Pengeluaran` yang disimpan ke dalam array statis berkapasitas 30 elemen (`MAX_DATA`):

```c
typedef struct {
    char nama[50];
    char kategori[25];
    int nominal;
    int tanggal;
} Pengeluaran; 


## Pseudocode Utama 
MULAI
  Inisialisasi daftarPengeluaran[30], jumlahData <- 0, anggaranBulanan <- 1500000
  ULANGI
    Tampilkan anggaranBulanan dan daftar menu (0-7)
    Baca pilihan
    JIKA pilihan bukan angka MAKA
      Tampilkan pesan kesalahan dan bersihkan buffer
    SELAIN ITU
      Jalankan fungsi sesuai pilihan (1-7)
    AKHIR JIKA
  SAMPAI pilihan = 0
SELESAI

## Pseudocode Bubble Sort 
MULAI
  JIKA jumlahData = 0 MAKA
    Tampilkan pesan data kosong dan kembali
  AKHIR JIKA
  UNTUK i <- 0 SAMPAI jumlahData - 2 LAKUKAN
    UNTUK j <- 0 SAMPAI jumlahData - i - 2 LAKUKAN
      JIKA daftar[j].nominal < daftar[j + 1].nominal MAKA
        Tukar daftar[j] dengan daftar[j + 1]
      AKHIR JIKA
    AKHIR UNTUK
  AKHIR UNTUK
  Panggil tampilkanPengeluaran(daftar, jumlahData)
SELESAI