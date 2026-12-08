# Usulan Masalah Tugas Akhir

## 1. Konteks dan Calon Pengguna
Masalah ini terjadi di lingkungan mahasiswa baru yang merantau dan tinggal di rumah kos sekitar kampus. Calon pengguna utama program ini adalah mahasiswa baru yang menerima uang saku bulanan dari orang tua dan harus mengatur sendiri seluruh kebutuhan makan, transportasi, perkuliahan, serta kebutuhan harian kos.

## 2. Masalah dan Cara Penanganan Saat Ini
Mahasiswa baru sering mengalami kondisi kehabisan uang saku pada pekan ketiga atau keempat karena pengeluaran harian bernominal kecil seperti membeli makan, kopi, bensin, dan mencetak tugas tidak pernah direkap. Selama ini, pencatatan hanya mengandalkan ingatan atau catatan acak di aplikasi pesan sehingga mahasiswa tidak mengetahui sisa anggaran aman maupun pos pengeluaran yang paling boros.

## 3. Bukti Tahap Empathize
Berdasarkan pengalaman pribadi dan obrolan bersama tiga rekan mahasiswa kos satu angkatan pada awal semester, seluruhnya mengaku kesulitan memperkirakan batas belanja harian. Salah satu rekan menyampaikan bahwa uang bulanannya sering habis tanpa terasa karena tidak pernah menghitung total pengeluaran makan dan jajan dalam sepekan, sehingga terpaksa berhemat ketat di akhir bulan.

## 4. Solusi dan Manfaat Program
Program **Pelacak Anggaran dan Pengeluaran Harian Mahasiswa Kos** membantu mencatat setiap transaksi beserta kategorinya, menghitung total pengeluaran, menampilkan sisa saldo bulanan, menentukan status keuangan secara otomatis, mengurutkan pengeluaran terbesar, dan mencari riwayat transaksi tertentu.

## 5. Batasan Proyek
* Kapasitas penyimpanan dibatasi maksimal 30 catatan transaksi dalam satu sesi.
* Program berjalan pada terminal tanpa antarmuka grafis dan belum menyimpan data secara permanen ke dalam berkas eksternal.

## 6. Rencana Data, Sorting, dan Searching
* **Struktur Data:** Menggunakan `array of struct Pengeluaran` berisi atribut `nama`, `kategori`, `nominal`, dan `tanggal`.
* **Sorting:** Mengurutkan transaksi dari nominal terbesar ke terkecil agar pengguna dapat langsung mengenali pengeluaran paling boros.
* **Searching:** Mencari transaksi berdasarkan kata kunci nama pengeluaran atau kategori untuk mengecek riwayat pengeluaran pada pos tertentu.