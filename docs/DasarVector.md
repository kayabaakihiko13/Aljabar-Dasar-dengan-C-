# 🧮 Pustaka Aljabar Linier 1D Vector dengan C++

Repository ini berisi implementasi struktur data **Vector 1-Dimensi** menggunakan bahasa C++. Pustaka ini mengelola memori secara dinamis untuk merepresentasikan vektor matematika serta mendukung berbagai operasi dasar hingga perkalian vektor (*Dot Product* dan *Cross Product*).

---

## 📚 Penjelasan Materi dan Implementasi Kode

### 1. Representasi Vektor dalam Kode
Secara matematis, sebuah vektor merupakan kumpulan angka terurut yang memiliki panjang tertentu. Di dalam kode ini, vektor direpresentasikan menggunakan struktur data (*struct*) bernama `ArrayInt` yang mengelola memori dinamis (`malloc`).

* **Struktur Objek**:
  * `int* data`: Pointer menuju blok memori dinamis tempat elemen-elemen vektor disimpan.
  * `int length`: Menyimpan dimensi atau jumlah elemen di dalam vektor.
* **Fungsi Pembuat**: Fungsi `createArray()` bertugas mengalokasikan memori di stack/heap secara aman sesuai ukuran dimensi yang diminta, lalu menyalin data array mentah ke dalam objek vektor baru.

---

### 2. Operasi Dasar Vektor
Kode ini menyediakan fondasi untuk memanipulasi susunan internal elemen di dalam vektor:

* **Modifikasi Elemen (`swap`)**: Menukar posisi dua elemen internal menggunakan bantuan pointer. Fungsi ini menjadi pilar bagi algoritma pengurutan.
* **Pengurutan Elemen (`sort`)**: Mengatur susunan komponen vektor menggunakan algoritma *Bubble Sort*. Mendukung pengurutan membesar (*ascending*) maupun mengecil (*descending/inverst*).
* **Statistik Vektor (`MeanArray`)**: Menghitung rata-rata nilai matematika dari seluruh komponen yang terdaftar di dalam dimensi vektor tersebut.

---

### 3. Dot Product (Perkalian Titik)
*Dot Product* adalah operasi perkalian antara dua buah vektor berdimensi sama yang menghasilkan **skalar** (satu nilai tunggal, bukan vektor).

* **Rumus Matematis**: 
  $$\mathbf{a} \cdot \mathbf{b} = \sum_{i=1}^{n} a_i b_i = a_1b_1 + a_2b_2 + \dots + a_nb_n$$
* **Implementasi Kode (`dotProduct`)**:
  * Melakukan validasi awal untuk memastikan kedua vektor memiliki dimensi panjang (`length`) yang sama persis.
  * Melakukan perulangan (`for` loop) untuk mengalikan elemen indeks yang bersesuaian, lalu mengakumulasikannya ke dalam satu variabel `results`.

---

### 4. Cross Product (Perkalian Silang)
*Cross Product* adalah operasi perkalian antara dua buah vektor yang menghasilkan **vektor baru** yang arahnya tegak lurus terhadap kedua vektor pembentuknya. Secara standar, operasi ini hanya berlaku pada ruang 3-Dimensi (dimensi panjang = 3).

* **Rumus Matematis (3D)**:
  $$\mathbf{a} \times \mathbf{b} = \begin{bmatrix} a_2b_3 - a_3b_2 \\ a_3b_1 - a_1b_3 \\ a_1b_2 - a_2b_1 \end{bmatrix}$$
* **Implementasi Kode (`crossProduct`)**:
  * Kode Anda menerapkan trik matematika canggih menggunakan operator modulo (`%`) di dalam perulangan untuk meniru pola silang tersebut:
    ```cpp
    int next1 = (i + 1) % a->length;
    int next2 = (i + 2) % a->length;
    ```
  * Pendekatan ini berhasil mengotomatisasi pola penentuan indeks $(0 \rightarrow 1,2)$, $(1 \rightarrow 2,0)$, dan $(2 \rightarrow 0,1)$ tanpa perlu menulis baris perkaliannya manual satu per satu.

---

## 🛠️ Manajemen Memori Mandiri
Karena pustaka ini ditulis menggunakan gaya alokasi memori manual C (`malloc`), pastikan untuk selalu membebaskan kembali ruang memori objek setelah digunakan di dalam file `main.cc`:

```cpp
ArrayInt vector = createArray(values, 3);
// ... lakukan operasi ...
free(vector.data); // Mencegah kebocoran memori (memory leak)
```
