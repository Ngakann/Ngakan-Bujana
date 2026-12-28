# Program Pemeriksaan Jadwal Ruangan Kampus

Proyek UAS Individu Algoritma Pemrograman
Ngakan Gede Eka Bujana (2615231006), kelas IF26B

## Tujuan
Membantu pengguna menentukan apakah sebuah ruangan bisa digunakan pada jam tertentu, dengan memeriksa bentrok terhadap jadwal yang sudah dimasukkan.

## Alur Program
1. Menampilkan tiga ruangan: Ruang Belajar 1, Ruang Sidang, Lab Komputer.
2. Menerima nama kegiatan, jam mulai, jam selesai, dan nomor ruangan.
3. Memvalidasi input (`bacaWaktu` mengubah jam menjadi menit).
4. Memeriksa bentrok: ruangan sama, mulai baru < selesai lama, dan selesai baru > mulai lama.
5. Menyimpan jadwal jika tidak bentrok (maksimal 100).
6. Mengulang selama pengguna memilih `y`.
7. Mengurutkan jadwal dengan Selection Sort (jam mulai, lalu nomor ruangan) dan menampilkannya.

Data hanya disimpan di memori, sehingga hilang saat program ditutup.

## Kompilasi dan Menjalankan
Membutuhkan compiler C++ (misalnya g++).

```bash
g++ "Kode C++.cpp" -o jadwal
./jadwal        # Linux/macOS
.\jadwal.exe    # Windows (PowerShell)
```

Format jam: `HH:MM` atau `HH.MM` (24 jam).

## Contoh Input dan Output

```text
=== PROGRAM PEMERIKSAAN JADWAL RUANGAN KAMPUS ===

Daftar ruangan:
1. Ruang Belajar 1
2. Ruang Sidang
3. Lab Komputer
Nama kegiatan        : Algoritma Pemrograman
Jam mulai (HH:MM)    : 08:00
Jam selesai (HH:MM)  : 10:00
Pilih ruangan        : 1
Jadwal berhasil ditambahkan. Ruangan dapat digunakan
Tambah jadwal lagi? (y/t) : y

Daftar ruangan:
1. Ruang Belajar 1
2. Ruang Sidang
3. Lab Komputer
Nama kegiatan        : Kalkulus
Jam mulai (HH:MM)    : 09.00
Jam selesai (HH:MM)  : 10.30
Pilih ruangan        : 1
BENTROK dengan kegiatan: Algoritma Pemrograman (Ruang Belajar 1, 08:00 - 10:00)
Tambah jadwal lagi? (y/t) : t

=== Jadwal Ruangan (terurut berdasarkan jam mulai) ===
1. 08:00 - 10:00 | Ruang Belajar 1 | Algoritma Pemrograman
```

## Sumber Kode dan Penggunaan AI
Claude AI membantu pengerjaan kode C++, pemeriksaan dan pemisahan flowchart, serta perapian laporan, PPT, dan README. Hasil diperiksa dengan mengompilasi program dan menjalankan enam kasus uji, lalu membandingkan keluarannya dengan harapan.
