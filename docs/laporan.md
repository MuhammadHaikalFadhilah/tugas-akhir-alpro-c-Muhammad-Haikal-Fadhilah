# Laporan Akhir Tugas: Pelacak Anggaran dan Pengeluaran Harian Mahasiswa Kos

## 1. Analisis Masalah dan Bukti Empathize
Mahasiswa baru yang tinggal di kos sering menghadapi kesulitan menjaga kecukupan uang saku hingga akhir bulan. Pengeluaran kecil yang terjadi setiap hari—seperti makan, transportasi, kebutuhan kuliah, dan kebutuhan kos—sering tidak tercatat sehingga akumulasinya melebihi anggaran bulanan tanpa disadari.

Berdasarkan pengamatan pribadi dan percakapan dengan tiga rekan mahasiswa kos, seluruhnya menyampaikan bahwa pencatatan manual di kertas atau aplikasi chat jarang dievaluasi kembali karena sulit dijumlahkan dan dikelompokkan. Oleh karena itu, dibutuhkan program terminal sederhana yang dapat mencatat transaksi dengan cepat sekaligus memberikan peringatan status anggaran secara otomatis.

## 2. Solusi dan Batasan Program
Program **Pelacak Anggaran dan Pengeluaran Harian Mahasiswa Kos** menyediakan delapan menu interaktif untuk mencatat pengeluaran, menampilkan daftar transaksi, menghitung ringkasan statistik anggaran, mengurutkan transaksi terbesar, mencari transaksi tertentu, mengubah batas anggaran bulanan, serta memuat data contoh untuk demonstrasi.

Batasan program ini meliputi kapasitas penyimpanan maksimal 30 data transaksi dalam array statis, penyimpanan sementara di memori utama tanpa berkas eksternal, serta antarmuka berbasis teks di terminal.

## 3. Rancangan Data dan Pembagian Fungsi
Seluruh catatan disimpan menggunakan array bertipe `struct Pengeluaran` dengan empat atribut utama: `nama` (string), `kategori` (string), `nominal` (integer), dan `tanggal` (integer). Program dibagi menjadi satu fungsi utama `main()` dan sembilan fungsi modular (`bersihkanBuffer`, `ubahKeHurufKecil`, `aturAnggaran`, `tambahPengeluaran`, `tampilkanPengeluaran`, `analisisAnggaran`, `urutkanPengeluaran`, `cariPengeluaran`, dan `muatDataContoh`) agar setiap proses mudah diuji dan dipelihara.

## 4. Pemilihan Algoritma Sorting dan Searching
* **Algoritma Sorting (Bubble Sort):** Dipilih untuk mengurutkan pengeluaran dari nominal terbesar ke terkecil pada fungsi `urutkanPengeluaran()`. Dengan kapasitas maksimum 30 data, kompleksitas waktu $O(n^2)$ pada *Bubble Sort* sangat ringan, tidak memerlukan memori tambahan yang besar, dan mudah ditelusuri alur pertukaran datanya.
* **Algoritma Searching (Linear Search):** Dipilih pada fungsi `cariPengeluaran()` karena pengguna sering mencari transaksi berdasarkan potongan kata pada `nama` maupun `kategori` tanpa harus mengurutkan data berdasarkan abjad terlebih dahulu. Pencarian dikombinasikan dengan fungsi `ubahKeHurufKecil()` dan `strstr()` sehingga tetap menemukan hasil meskipun huruf kapital berbeda.

## 5. Keterbatasan dan Pengembangan Selanjutnya
Program belum mendukung penyimpanan data ke berkas teks atau CSV sehingga catatan akan hilang saat program ditutup. Pada pengembangan berikutnya, program dapat ditambahkan fitur simpan-muat berkas serta penghapusan atau penyuntingan catatan transaksi.