# Pernyataan Penggunaan Kecerdasan Buatan (AI)

Saya menggunakan AI dalam tugas ini. Bantuan yang saya peroleh adalah diskusi pemilihan tema yang relevan bagi mahasiswa baru, penjelasan penanganan buffer masukan standar pada bahasa C, penyusunan kerangka kode program beserta struktur dokumentasi; bagian yang terpengaruh adalah struktur modular fungsi pada `src/main.c` serta templat laporan dan tabel pengujian pada folder `docs/`; kontribusi saya adalah menentukan kebutuhan pengguna berdasarkan pengalaman sebagai mahasiswa kos, menyusun logika kategori dan ambang status anggaran, mengompilasi serta menjalankan seluruh skenario uji di terminal, dan menyiapkan presentasi demonstrasi mandiri; dan cara saya memeriksa hasilnya adalah dengan mengompilasi kode menggunakan GCC tanpa peringatan error serta menguji setiap menu menggunakan data valid maupun masukan tidak valid untuk memastikan seluruh keluaran sesuai perhitungan manual.

## Ringkasan Interaksi Paling Berpengaruh

1. **Perancangan Tema dan Kebutuhan Fitur**
   * **Pertanyaan/Perintah:** Meminta rekomendasi tema program bahasa C yang bermanfaat bagi mahasiswa baru dan memenuhi ketentuan struktur data, pengolahan bermakna, pengurutan, serta pencarian.
   * **Ringkasan Keluaran:** AI menyarankan tema pelacak anggaran harian mahasiswa kos lengkap dengan pembagian komponen fitur.
   * **Bagian yang Diterima/Diubah:** Menerima tema pelacak anggaran kos dan menyesuaikan pilihan kategori agar sesuai dengan kebutuhan harian mahasiswa kos (makan, transportasi, kuliah, dan kos).
   * **Cara Memeriksa Hasil:** Membandingkan daftar fitur yang dirancang dengan seluruh persyaratan minimum pada panduan tugas akhir.

2. **Implementasi Kode Bahasa C dan Penanganan Validasi Input**
   * **Pertanyaan/Perintah:** Meminta contoh implementasi program C berbasis terminal untuk pelacak anggaran mahasiswa kos dengan *Bubble Sort*, *Linear Search*, dan validasi masukan.
   * **Ringkasan Keluaran:** AI memberikan kode C terstruktur menggunakan `array of struct` dan fungsi `bersihkanBuffer()` untuk mencegah terlewatinya input `fgets()`.
   * **Bagian yang Diterima/Diubah:** Menerima struktur fungsi dan mekanisme pembersihan buffer, lalu menyesuaikan nominal anggaran awal serta data contoh transaksi.
   * **Cara Memeriksa Hasil:** Mengompilasi `src/main.c` menggunakan `gcc` di GitHub Codespaces dan menguji input huruf, angka negatif, serta kondisi data kosong.

3. **Penyusunan Kerangka Dokumentasi dan Naskah Video**
   * **Pertanyaan/Perintah:** Meminta bantuan menyusun kerangka berkas dokumentasi wajib di folder `docs/` dan pembagian waktu naskah presentasi maksimal 3 menit.
   * **Ringkasan Keluaran:** AI menyusun templat berkas Markdown dan struktur pembagian durasi presentasi sesuai panduan tugas.
   * **Bagian yang Diterima/Diubah:** Menggunakan struktur dokumen dan menyesuaikan isi bukti pengamatan, hasil aktual pengujian, serta catatan kendala teknis sesuai pengalaman pengerjaan sendiri.
   * **Cara Memeriksa Hasil:** Memeriksa kembali kesesuaian nama berkas, isi tabel pengujian dengan keluaran aktual terminal, serta durasi latihan presentasi agar tidak melebihi 3 menit.