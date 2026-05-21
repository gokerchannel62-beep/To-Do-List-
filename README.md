# 📝 To-Do List Modern (C++ Console App)

## 📌 Deskripsi
Aplikasi **To-Do List berbasis C++** dengan fitur lebih lengkap dan modern dibandingkan contoh to-do list console sederhana.  
Data tugas disimpan secara **persisten** di file `todo.txt`, sehingga tetap ada meskipun program ditutup.

## 🎯 Fitur
- Tambah tugas baru
- Lihat daftar tugas dengan status ✔ selesai / ✘ belum
- Tandai tugas sebagai selesai
- Edit isi tugas
- Hapus tugas tertentu
- Simpan otomatis ke file `todo.txt`
- Load data dari file saat program dibuka

## ⚙️ Cara Menjalankan
1. Clone repository:
   ```bash
   git clone https://github.com/username/todo-list-modern.git
   cd todo-list-modern
2. Compile program :
   ```Bash
   g++ main.cpp -o todo
3. Jalankan :
   ```Bash
   ./todo

##📷 Output

=== To-Do List Modern ===

1. Tambah Tugas
2. Lihat Tugas
3. Tandai Selesai
4. Edit Tugas
5. Hapus Tugas
6. Keluar

Pilih menu: 1
Masukkan tugas baru: Belajar C++

Tugas berhasil ditambahkan!

=== Daftar Tugas ===

Belajar C++ [belum selesai]

Pilih menu: 3
Masukkan nomor tugas yang selesai: 1
Tugas ditandai selesai!

=== Daftar Tugas ===

Belajar C++ [selesai]


### 🔍 Penjelasan Fitur
| Fitur | Fungsi | Contoh Aksi |
|-------|---------|-------------|
| **1. Tambah Tugas** | Menambahkan tugas baru ke daftar. Data otomatis disimpan ke file `todo.txt`. | User mengetik “Belajar C++” → tugas baru muncul di daftar. |
| **2. Lihat Tugas** | Menampilkan semua tugas beserta statusnya ( selesai / belum selesai). | Menunjukkan daftar lengkap tugas yang tersimpan. |
| **3. Tandai Selesai** | Mengubah status tugas menjadi selesai. | User pilih nomor tugas → status berubah jadi  selesai. |
| **4. Edit Tugas** | Mengubah isi teks tugas tanpa menghapus statusnya. | Misalnya ubah “Belajar C++” jadi “Belajar OOP C++”. |
| **5. Hapus Tugas** | Menghapus tugas dari daftar dan file. | User pilih nomor tugas → tugas dihapus permanen. |
| **6. Keluar** | Menutup program dengan aman. Semua perubahan sudah tersimpan otomatis. | Program berhenti tanpa kehilangan data. |

---
