#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_DATA 30

typedef struct {
    char nama[50];
    char kategori[25];
    int nominal;
    int tanggal;
} Pengeluaran;

void bersihkanBuffer();
void ubahKeHurufKecil(const char sumber[], char tujuan[]);
void aturAnggaran(int *anggaran);
void tambahPengeluaran(Pengeluaran daftar[], int *jumlah);
void tampilkanPengeluaran(Pengeluaran daftar[], int jumlah);
void analisisAnggaran(Pengeluaran daftar[], int jumlah, int anggaran);
void urutkanPengeluaran(Pengeluaran daftar[], int jumlah);
void cariPengeluaran(Pengeluaran daftar[], int jumlah);
void muatDataContoh(Pengeluaran daftar[], int *jumlah);

int main() {
    Pengeluaran daftarPengeluaran[MAX_DATA];
    int jumlahData = 0;
    int anggaranBulanan = 1500000;
    int pilihan;

    do {
        printf("\n=========================================================\n");
        printf("   PELACAK ANGGARAN & PENGELUARAN HARIAN MAHASISWA KOS   \n");
        printf("=========================================================\n");
        printf("Anggaran Bulanan Aktif : Rp%d\n", anggaranBulanan);
        printf("---------------------------------------------------------\n");
        printf("1. Tambah Catatan Pengeluaran\n");
        printf("2. Tampilkan Semua Catatan Pengeluaran\n");
        printf("3. Analisis Anggaran & Status Keuangan\n");
        printf("4. Urutkan Pengeluaran Terbesar (Bubble Sort)\n");
        printf("5. Cari Pengeluaran berdasarkan Nama/Kategori (Linear Search)\n");
        printf("6. Ubah Batas Anggaran Bulanan\n");
        printf("7. Muat 5 Data Contoh (Untuk Demonstrasi)\n");
        printf("0. Keluar\n");
        printf("---------------------------------------------------------\n");
        printf("Pilih menu (0-7): ");

        if (scanf("%d", &pilihan) != 1) {
            printf("[!] Input tidak valid. Harap masukkan angka 0 sampai 7.\n");
            bersihkanBuffer();
            pilihan = -1;
            continue;
        }
        bersihkanBuffer();

        switch (pilihan) {
            case 1:
                tambahPengeluaran(daftarPengeluaran, &jumlahData);
                break;
            case 2:
                tampilkanPengeluaran(daftarPengeluaran, jumlahData);
                break;
            case 3:
                analisisAnggaran(daftarPengeluaran, jumlahData, anggaranBulanan);
                break;
            case 4:
                urutkanPengeluaran(daftarPengeluaran, jumlahData);
                break;
            case 5:
                cariPengeluaran(daftarPengeluaran, jumlahData);
                break;
            case 6:
                aturAnggaran(&anggaranBulanan);
                break;
            case 7:
                muatDataContoh(daftarPengeluaran, &jumlahData);
                break;
            case 0:
                printf("Terima kasih. Tetap bijak mengelola keuangan kos!\n");
                break;
            default:
                printf("[!] Pilihan menu tidak tersedia. Silakan pilih 0 sampai 7.\n");
        }

        if (pilihan != 0) {
            printf("\nTekan Enter untuk kembali ke menu utama...");
            bersihkanBuffer();
        }
    } while (pilihan != 0);

    return 0;
}

void bersihkanBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void ubahKeHurufKecil(const char sumber[], char tujuan[]) {
    int i = 0;
    while (sumber[i] != '\0') {
        tujuan[i] = tolower((unsigned char)sumber[i]);
        i++;
    }
    tujuan[i] = '\0';
}

void aturAnggaran(int *anggaran) {
    int baru;
    printf("\n--- Ubah Batas Anggaran Bulanan ---\n");
    printf("Anggaran saat ini : Rp%d\n", *anggaran);
    printf("Masukkan anggaran baru (Rp): ");

    if (scanf("%d", &baru) != 1 || baru <= 0) {
        printf("[!] Nominal anggaran tidak valid. Harus lebih dari Rp0.\n");
        bersihkanBuffer();
        return;
    }
    bersihkanBuffer();

    *anggaran = baru;
    printf("[+] Batas anggaran bulanan berhasil diperbarui menjadi Rp%d.\n", *anggaran);
}

void tambahPengeluaran(Pengeluaran daftar[], int *jumlah) {
    if (*jumlah >= MAX_DATA) {
        printf("\n[!] Kapasitas penyimpanan penuh! Maksimal %d transaksi.\n", MAX_DATA);
        return;
    }

    Pengeluaran baru;
    int pilihKategori;

    printf("\n--- Tambah Catatan Pengeluaran ke-%d ---\n", *jumlah + 1);
    printf("Nama Pengeluaran   : ");
    fgets(baru.nama, sizeof(baru.nama), stdin);
    baru.nama[strcspn(baru.nama, "\n")] = '\0';

    if (strlen(baru.nama) == 0) {
        printf("[!] Nama pengeluaran tidak boleh kosong.\n");
        return;
    }

    printf("Pilih Kategori     :\n");
    printf("  1. Makan & Minum\n");
    printf("  2. Transportasi\n");
    printf("  3. Kebutuhan Kuliah\n");
    printf("  4. Kebutuhan Kos\n");
    printf("  5. Lainnya\n");
    printf("Masukkan nomor kategori (1-5): ");

    if (scanf("%d", &pilihKategori) != 1 || pilihKategori < 1 || pilihKategori > 5) {
        printf("[!] Kategori tidak valid. Harus memilih angka 1 sampai 5.\n");
        bersihkanBuffer();
        return;
    }

    switch (pilihKategori) {
        case 1: strcpy(baru.kategori, "Makan & Minum"); break;
        case 2: strcpy(baru.kategori, "Transportasi"); break;
        case 3: strcpy(baru.kategori, "Kebutuhan Kuliah"); break;
        case 4: strcpy(baru.kategori, "Kebutuhan Kos"); break;
        case 5: strcpy(baru.kategori, "Lainnya"); break;
    }

    printf("Nominal (Rp)       : ");
    if (scanf("%d", &baru.nominal) != 1 || baru.nominal <= 0) {
        printf("[!] Nominal tidak valid. Harus angka lebih dari 0.\n");
        bersihkanBuffer();
        return;
    }

    printf("Tanggal (1-31)     : ");
    if (scanf("%d", &baru.tanggal) != 1 || baru.tanggal < 1 || baru.tanggal > 31) {
        printf("[!] Tanggal tidak valid. Masukkan angka 1 sampai 31.\n");
        bersihkanBuffer();
        return;
    }
    bersihkanBuffer();

    daftar[*jumlah] = baru;
    (*jumlah)++;

    printf("[+] Catatan '%s' sebesar Rp%d berhasil disimpan!\n", baru.nama, baru.nominal);
}

void tampilkanPengeluaran(Pengeluaran daftar[], int jumlah) {
    if (jumlah == 0) {
        printf("\n[!] Belum ada catatan pengeluaran yang tersimpan.\n");
        return;
    }

    printf("\n%-3s | %-7s | %-24s | %-18s | %-12s\n",
           "No", "Tanggal", "Nama Pengeluaran", "Kategori", "Nominal");
    printf("---------------------------------------------------------------------------\n");

    for (int i = 0; i < jumlah; i++) {
        printf("%-3d | Tgl %-3d | %-24s | %-18s | Rp%-10d\n",
               i + 1, daftar[i].tanggal, daftar[i].nama,
               daftar[i].kategori, daftar[i].nominal);
    }
}

void analisisAnggaran(Pengeluaran daftar[], int jumlah, int anggaran) {
    if (jumlah == 0) {
        printf("\n[!] Belum ada data pengeluaran untuk dianalisis.\n");
        return;
    }

    int totalKeluar = 0;
    int idxTerbesar = 0;

    for (int i = 0; i < jumlah; i++) {
        totalKeluar += daftar[i].nominal;
        if (daftar[i].nominal > daftar[idxTerbesar].nominal) {
            idxTerbesar = i;
        }
    }

    int sisaAnggaran = anggaran - totalKeluar;
    float persentasePakai = ((float)totalKeluar / anggaran) * 100.0f;
    float rataTransaksi = (float)totalKeluar / jumlah;

    printf("\n================ REKAP & ANALISIS ANGGARAN ================\n");
    printf("Batas Anggaran Bulanan  : Rp%d\n", anggaran);
    printf("Total Pengeluaran       : Rp%d (%.1f%% dari anggaran)\n", totalKeluar, persentasePakai);
    printf("Sisa Anggaran           : Rp%d\n", sisaAnggaran);
    printf("Rata-rata per Transaksi : Rp%.0f\n", rataTransaksi);
    printf("Pengeluaran Terbesar    : %s (Rp%d - %s)\n",
           daftar[idxTerbesar].nama, daftar[idxTerbesar].nominal, daftar[idxTerbesar].kategori);

    printf("Status Keuangan         : ");
    if (sisaAnggaran < 0) {
        printf("MELEBIHI ANGGARAN! Segera kurangi pengeluaran.\n");
    } else if (persentasePakai >= 80.0f) {
        printf("WASPADA! Pemakaian anggaran sudah mencapai 80%% lebih.\n");
    } else {
        printf("AMAN. Pengeluaran masih terkendali.\n");
    }
    printf("===========================================================\n");
}

void urutkanPengeluaran(Pengeluaran daftar[], int jumlah) {
    if (jumlah == 0) {
        printf("\n[!] Belum ada data pengeluaran untuk diurutkan.\n");
        return;
    }

    for (int i = 0; i < jumlah - 1; i++) {
        for (int j = 0; j < jumlah - i - 1; j++) {
            if (daftar[j].nominal < daftar[j + 1].nominal) {
                Pengeluaran sementara = daftar[j];
                daftar[j] = daftar[j + 1];
                daftar[j + 1] = sementara;
            }
        }
    }

    printf("\n[+] Daftar pengeluaran berhasil diurutkan dari nominal terbesar:\n");
    tampilkanPengeluaran(daftar, jumlah);
}

void cariPengeluaran(Pengeluaran daftar[], int jumlah) {
    if (jumlah == 0) {
        printf("\n[!] Belum ada data pengeluaran untuk dicari.\n");
        return;
    }

    char kataKunci[50];
    char kunciKecil[50];

    printf("\nMasukkan kata kunci nama atau kategori: ");
    fgets(kataKunci, sizeof(kataKunci), stdin);
    kataKunci[strcspn(kataKunci, "\n")] = '\0';

    if (strlen(kataKunci) == 0) {
        printf("[!] Kata kunci pencarian tidak boleh kosong.\n");
        return;
    }

    ubahKeHurufKecil(kataKunci, kunciKecil);

    int ditemukan = 0;
    printf("\n--- Hasil Pencarian '%s' ---\n", kataKunci);

    for (int i = 0; i < jumlah; i++) {
        char namaKecil[50];
        char kategoriKecil[25];
        ubahKeHurufKecil(daftar[i].nama, namaKecil);
        ubahKeHurufKecil(daftar[i].kategori, kategoriKecil);

        if (strstr(namaKecil, kunciKecil) != NULL || strstr(kategoriKecil, kunciKecil) != NULL) {
            printf("Ditemukan -> Tgl %-2d | %-22s | %-16s | Rp%d\n",
                   daftar[i].tanggal, daftar[i].nama, daftar[i].kategori, daftar[i].nominal);
            ditemukan = 1;
        }
    }

    if (!ditemukan) {
        printf("[!] Tidak ditemukan transaksi yang cocok dengan '%s'.\n", kataKunci);
    }
}

void muatDataContoh(Pengeluaran daftar[], int *jumlah) {
    if (*jumlah + 5 > MAX_DATA) {
        printf("\n[!] Sisa kapasitas tidak mencukupi untuk memuat 5 data contoh.\n");
        return;
    }

    Pengeluaran contoh[5] = {
        {"Nasi Ayam Geprek", "Makan & Minum", 18000, 2},
        {"Bensin Motor Mingguan", "Transportasi", 35000, 3},
        {"Cetak Modul Praktikum", "Kebutuhan Kuliah", 25000, 4},
        {"Token Listrik Kos", "Kebutuhan Kos", 100000, 5},
        {"Kopi & Camilan Belajar", "Lainnya", 22000, 6}
    };

    for (int i = 0; i < 5; i++) {
        daftar[*jumlah] = contoh[i];
        (*jumlah)++;
    }

    printf("\n[+] 5 data contoh pengeluaran berhasil dimuat! Total catatan: %d\n", *jumlah);
}
