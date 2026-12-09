# tugas-akhir-alpro-c-Muhammad-Haikal-Fadhilah
Pelacak Anggaran dan Pengeluaran Harian Mahasiswa Kos 

# Pelacak Anggaran dan Pengeluaran Harian Mahasiswa Kos

**Nama:** Muhammad Haikal Fadhilah  
**Kelas:** MKB - 1B  
**Mata Kuliah:** Algoritma dan Pemrograman

## Ringkasan Masalah, Pengguna, Solusi, dan Batasan
* **Calon Pengguna:** Mahasiswa baru yang tinggal di kos dan mengelola uang saku bulanan secara mandiri.
* **Masalah:** Uang bulanan sering habis sebelum akhir bulan karena pengeluaran harian berskala kecil seperti makan, transportasi, dan cetak tugas tidak tercatat serta tidak terpantau batas amannya.
* **Solusi:** Program berbasis terminal dalam bahasa C untuk mencatat transaksi harian, menghitung sisa anggaran, memantau status keuangan secara otomatis, mengurutkan pengeluaran terbesar, serta mencari riwayat transaksi.
* **Batasan:** Kapasitas penyimpanan dibatasi maksimal 30 transaksi di dalam memori sementara tanpa basis data eksternal maupun antarmuka grafis.

## Daftar Fitur dan Pemetaan Konsep (`src/main.c`)
* **Array of Struct:** `Pengeluaran daftarPengeluaran[MAX_DATA]` menyimpan atribut `nama`, `kategori`, `nominal`, dan `tanggal` (baris 7–12, baris 24).
* **Input, Output, dan Validasi:** `tambahPengeluaran()` dan `bersihkanBuffer()` menangani validasi menu salah, data kosong, kapasitas penuh, dan angka di luar rentang (baris 84–156).
* **Pengolahan Data Bermakna:** `analisisAnggaran()` menghitung total pengeluaran, persentase pemakaian anggaran, sisa saldo, rata-rata per transaksi, transaksi terbesar, serta status keuangan `AMAN`, `WASPADA`, atau `MELEBIHI ANGGARAN` (baris 175–213).
* **Sorting (Bubble Sort):** `urutkanPengeluaran()` mengurutkan daftar transaksi dari nominal terbesar ke terkecil (baris 215–232).
* **Searching (Linear Search):** `cariPengeluaran()` dan `ubahKeHurufKecil()` mencari transaksi berdasarkan potongan nama atau kategori secara tidak peka huruf besar-kecil (baris 91–98, baris 234–273).
* **Fungsi Pendukung Lainnya:** `aturAnggaran()`, `tampilkanPengeluaran()`, dan `muatDataContoh()` (baris 100–115, baris 158–173, baris 275–295).

## Lingkungan Pengujian, Kompilasi, dan Cara Menjalankan
* **Compiler & Lingkungan:** GCC pada Linux (GitHub Codespaces) / MinGW GCC pada Windows Terminal.
* **Perintah Kompilasi:**
  ```bash
  gcc src/main.c -o program
```
- **Cara Menjalankan:**
  ```bash
  ./program
  ```

## Video Presentasi
- **Link Video:** [https://drive.google.com/drive/folders/1EHXt-STPWToIC5FbTs9l_qkfxmF5GWZV](https://drive.google.com/drive/folders/1EHXt-STPWToIC5FbTs9l_qkfxmF5GWZV)
