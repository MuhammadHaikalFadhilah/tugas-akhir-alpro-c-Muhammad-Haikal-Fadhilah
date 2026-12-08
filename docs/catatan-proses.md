# Catatan Proses Pengembangan

## Entri 1 — Perancangan Masalah dan Struktur Data
* **Tahap:** Tahap 1 (Usulan Masalah & Perancangan Awal)
* **Pekerjaan yang Dilakukan:** Mengidentifikasi masalah pengelolaan uang bulanan mahasiswa kos, mewawancarai rekan kos, serta merancang atribut `struct Pengeluaran` dan daftar menu utama.
* **Kendala atau Keputusan:** Awalnya hanya merencanakan atribut nama dan nominal saja, namun dirasa kurang informatif saat menganalisis pos pengeluaran paling boros.
* **Perubahan yang Dibuat:** Menambahkan atribut `kategori` dengan 5 pilihan tetap serta atribut `tanggal` agar rekap transaksi lebih terstruktur.

## Entri 2 — Implementasi Kode C dan Perbaikan Input Buffer
* **Tahap:** Tahap 2 (Implementasi Fungsi & Debugging)
* **Pekerjaan yang Dilakukan:** Menulis kode lengkap `src/main.c` mencakup fitur tambah data, rekap analisis anggaran, *Bubble Sort*, dan *Linear Search* di GitHub Codespaces.
* **Kendala atau Keputusan:** Terjadi bug di mana input nama transaksi dengan `fgets()` terlewati setelah membaca pilihan menu dengan `scanf()`, serta terjadi perulangan tak terbatas apabila pengguna tidak sengaja mengetik huruf pada pilihan angka.
* **Perubahan yang Dibuat:** Menambahkan fungsi `bersihkanBuffer()` dan pengecekan nilai kembalian `scanf(...) != 1` pada setiap pembacaan angka.
  * *Sebelum:* `scanf("%d", &pilihan);` langsung diikuti pembacaan input berikutnya.
  * *Sesudah:* Memeriksa `if (scanf("%d", &pilihan) != 1)` dan memanggil `bersihkanBuffer()` setelahnya.

## Entri 3 — Pengujian Terstruktur dan Penyusunan Dokumentasi
* **Tahap:** Tahap 3 (Pengujian & Finalisasi Repositori)
* **Pekerjaan yang Dilakukan:** Menjalankan 7 skenario pengujian di terminal, menyusun seluruh dokumen di folder `docs/`, merapikan `README.md`, serta menghapus berkas hasil kompilasi sebelum proses unggah ke GitHub.
* **Kendala atau Keputusan:** Pada perangkat lokal Windows sempat muncul pemblokiran eksekusi file `.exe` oleh kebijakan keamanan perangkat (*Device Guard*), sehingga lingkungan pengujian dipindahkan ke GitHub Codespaces berbasis Linux agar proses kompilasi GCC dan perekaman demonstrasi berjalan lancar.
* **Perubahan yang Dibuat:** Menambahkan berkas `.gitignore` untuk memastikan berkas biner hasil kompilasi tidak ikut terunggah ke repositori publik.