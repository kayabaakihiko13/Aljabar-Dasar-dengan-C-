## 📑 Penjelasan Materi: Matriks dengan Satu Pointer (Flattened 2D Array)
Secara tradisional, matriks dua dimensi (2D) dalam bahasa C/C++ sering dibuat menggunakan pointer-ke-pointer (int**). Namun, kode Anda menerapkan metode Flattened 2D Array, yaitu merepresentasikan matriks 2D di dalam sebuah baris memori satu dimensi (1D) yang kontinu menggunakan satu pointer tunggal (int*).
------------------------------
## 1. Representasi Memori (Konsep Utama)
Pada struktur Matrix di dalam file vector2d.hh:

struct Matrix {
    int rows{0};
    int columns{0};
    int* values{nullptr}; // Hanya satu pointer tunggal
};

Jika kita membuat matriks berukuran $2 \times 3$ (2 baris, 3 kolom), di dalam memori RAM komputer data tersebut tidak disimpan melompat-lompat, melainkan berjejer lurus sebanyak 6 elemen ($2 \times 3 = 6$):

[ R0,C0 ] [ R0,C1 ] [ R0,C2 ] [ R1,C0 ] [ R1,C1 ] [ R1,C2 ]


* Keuntungan Utama:
* Performa Lebih Cepat (Cache Locality): Karena datanya berdampingan di RAM, prosesor dapat membaca data jauh lebih cepat dibandingkan pointer ganda (int**).
   * Alokasi Efisien: Hanya membutuhkan satu kali pemanggilan fungsi alokasi memori (malloc/free).

------------------------------
## 2. Rumus Pemetaan Indeks (Pointer Arithmetic)
Karena matriks disimpan secara linear (1D), kita memerlukan rumus matematika untuk mengubah koordinat 2D $(Baris\ r, Kolom\ c)$ menjadi indeks 1D $(Indeks\ i)$.
$$\text{Indeks } i = (r \times \text{total\_columns}) + c$$ 
Penerapan rumus ini terlihat jelas pada fungsi readMatrix saat mengakses data:

std::cout << data.values[r * data.columns + c] << " ";


* Contoh Kasus: Jika Anda ingin mengakses elemen pada Baris 1, Kolom 2 dalam matriks dengan 3 Kolom, posisi indeks linear aslinya adalah: $(1 \times 3) + 2 = \text{indeks ke-5}$.

------------------------------
## 3. Bedah Fungsi dan Logika Kode## A. Inisialisasi Aman (initializeMatrix)
Fungsi ini bertugas memesan tempat di RAM secara dinamis.

* Validasi Argumen: if (!values || rows <= 0 || columns <= 0) memastikan program langsung menolak data yang tidak valid sebelum dialokasikan untuk mencegah crash.
* Alokasi Tepat: std::malloc(rows * columns * sizeof(int)) memesan satu blok memori lurus sebesar total elemen dikali ukuran integer.

## B. Perhitungan Rata-Rata (MeanMatrix)
Karena matriks ini berbentuk linear, menghitung rata-rata tidak memerlukan perulangan bersarang (nested loop). Cukup satu perulangan tunggal dari 0 hingga total elemen untuk menjumlahkan seluruh isi data.
## C. Perhitungan Nilai Tengah (MedianMatrix)
Untuk mencari median, data wajib diurutkan terlebih dahulu.

* Array Sementara (tempArray): Kode Anda mengalokasikan memori baru untuk menyalin data. Hal ini sangat bagus agar data pada matriks asli tidak berantakan atau berubah posisinya setelah diurutkan oleh std::sort.
* ⚠️ Catatan Bug Logika: Pada bagian perhitungan jumlah elemen genap, terdapat sedikit kesalahan ketik (typo) pada rumus Anda:

// Kode Anda saat ini:
median = (tempArray[(N/2)-1] + tempArray[N+2])/2.0f; // <--- Salah indeks N+2
// Perbaikan yang benar:
median = (tempArray[(N/2)-1] + tempArray[N/2])/2.0f;  // <--- Harusnya N/2


## D. Pencegahan Kebocoran Memori (freeMatrix)
Karena memori dipesan menggunakan std::malloc, memori tersebut wajib dibebaskan secara manual di akhir program menggunakan std::free(data.values). Kode Anda juga mengubah pointer menjadi nullptr setelah di-free, yang sangat bagus untuk menghindari bahaya dangling pointer.
------------------------------
## 4. Perbandingan Karakteristik Struktur Matriks

| Fitur | Pendekatan Pointer Tunggal (Kode Anda) | Pendekatan Pointer Ganda (int**) |
|---|---|---|
| Jumlah Pointer | 1 Pointer (int*) | Banyak Pointer (int** + array dari int*) |
| Kontinuitas Memori | Pasti Kontinu (Satu Blok Lurus) | Terfragmentasi (Terpisah-pisah di RAM) |
| Kecepatan Akses | Sangat Cepat | Lebih Lambat (Ada jeda pointer dereferencing) |
| Manajemen Memori | Mudah (Cukup 1 kali free) | Rumit (Harus di-free per baris dengan perulangan) |

------------------------------
Apakah Anda ingin saya membuatkan versi perbaikan fungsi MedianMatrix agar terbebas dari bug indeks N+2 tersebut?

