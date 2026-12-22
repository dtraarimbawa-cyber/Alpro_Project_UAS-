# Program Biaya Parkir Kendaraan Mahasiswa (RekapParkir)

Repositori GitHub: https://github.com/dtraarimbawa-cyber/Alpro_Project_UAS-

Proyek UAS Individu **Algoritma Pemrograman** - Informatika, UHN I Gusti Bagus Sugriwa Denpasar
Nama: I Dewa Gede Ageng Arimbawa | NIM: 2615231016 | Kelas: IF26B
Dosen: I Made Anom Mahartha Dinata, S.Kom., M.Kom.

## Tujuan

Program C++ ini membantu petugas parkir kampus untuk:

1. Menghitung biaya parkir tiap kendaraan (motor Rp2000/jam, mobil Rp5000/jam) dan total biayanya.
2. Mengurutkan kendaraan dari biaya tertinggi ke terendah (Selection Sort).
3. Mencari kendaraan berdasarkan plat nomor dan menampilkan peringkat biayanya (Linear Search).

Tarif adalah asumsi simulasi, bukan tarif resmi kampus. Seluruh nama variabel, fungsi, dan pesan di program memakai bahasa Indonesia. Kode mengikuti pseudocode UTS (array 1..5, posisi 0 berarti tidak ditemukan).

## Alur Program

1. Masukkan jumlah kendaraan `n` (1 sampai 5). Jika tidak valid, program berhenti.
2. Untuk tiap kendaraan, masukkan plat (tidak boleh kosong), jenis (`motor` atau `mobil`), dan lama parkir (1-24 jam). Input yang salah diminta ulang.
3. Hitung `biaya = tarif * durasi` dan jumlahkan ke `total`.
4. `urutkanBerdasarkanBiaya` mengurutkan data dari biaya terbesar ke terkecil.
5. Tampilkan rekap terurut dan total biaya.
6. Masukkan plat yang dicari. `cariPlat` mengembalikan posisi, lalu program menampilkan data kendaraan dan peringkat biayanya, atau pesan bahwa plat tidak ditemukan.

## Fungsi Inti

| Fungsi | Algoritma | Keterangan |
|---|---|---|
| `urutkanBerdasarkanBiaya(plat, jenis, biaya, n)` | Selection Sort (turun) | Menukar tiga array bersama. Memakai `>` agar biaya sama tidak ditukar. |
| `cariPlat(plat, n, platDicari)` | Linear Search | Mengembalikan posisi (mulai 1) kecocokan pertama, atau `0`. Huruf besar/kecil dibedakan. |

## Cara Kompilasi dan Menjalankan (VS Code)

**Persiapan satu kali:**

1. Pasang compiler g++ (di Windows lewat MinGW-w64/MSYS2).
2. Pasang ekstensi **C/C++** dari Microsoft di VS Code.
3. Cek di terminal VS Code dengan `g++ --version`. Jika versinya muncul, compiler siap dipakai.

**Langkah menjalankan:**

1. Di VS Code, pilih File > Open Folder, lalu pilih folder proyek ini dan buka `parkir.cpp`.
2. Buka terminal VS Code lewat Terminal > New Terminal (atau Ctrl+`).
3. Kompilasi:

```bash
g++ -Wall -Wextra -o parkir parkir.cpp
```

4. Jalankan program di terminal VS Code itu: `.\parkir` (PowerShell di Windows) atau `./parkir` (macOS/Linux).
5. Ketik data sesuai petunjuk yang tampil di layar, lalu tekan Enter di tiap baris.

Jalankan lewat terminal VS Code, bukan lewat panel Output milik ekstensi Code Runner, karena panel Output tidak bisa menerima ketikan.

## Contoh Input dan Output

Input (Kasus Normal):

```
4
DK1111AA
motor
3
DK2222BB
mobil
2
DK3333CC
motor
1
DK4444DD
mobil
4
DK1111AA
```

Output (bagian hasil):

```
Rekap biaya parkir (tertinggi ke terendah):
1 DK4444DD mobil Rp20000
2 DK2222BB mobil Rp10000
3 DK1111AA motor Rp6000
4 DK3333CC motor Rp2000
Total biaya Rp38000
DK1111AA motor Rp6000 peringkat biaya: 3
```

## Pengujian

Berkas masukan uji ada di folder `tests/` (`k1.txt` sampai `k6.txt`). Setelah dikompilasi, jalankan di terminal VS Code. Untuk PowerShell: `Get-Content tests\k1.txt | .\parkir`. Untuk Git Bash atau macOS/Linux: `./parkir < tests/k1.txt`. Jejak nilai tiap langkah untuk kasus 1-3 digambar di `flowchart/flowchart_simulasi_*.png`.

| Berkas | Kasus | Hasil yang diharapkan |
|---|---|---|
| `k1.txt` | Normal | Total biaya Rp38000, `DK1111AA motor Rp6000 peringkat biaya: 3` |
| `k2.txt` | Batas (n=5, durasi 1 dan 24, plat tidak ada) | Total biaya Rp181000, `Plat DK9999ZZ tidak ditemukan` |
| `k3.txt` | Khusus (dua biaya sama) | Total biaya Rp40000, `DK2020BB mobil Rp10000 peringkat biaya: 2` |
| `k4.txt` | n = 7 | `Jumlah kendaraan tidak valid` |
| `k5.txt` | n = abc | `Jumlah kendaraan tidak valid` |
| `k6.txt` | Plat, jenis, dan durasi salah berulang lalu benar | Pesan kesalahan, lalu `DK7777XX mobil Rp15000 peringkat biaya: 1` |

## Isi Repositori

- `parkir.cpp` - kode sumber
- `README.md` - petunjuk ini
- `flowchart/` - gambar flowchart rancangan (A: program utama, B: urutkanBerdasarkanBiaya, C: cariPlat) dan tiga flowchart simulasi (`flowchart_simulasi_1_normal.png`, `flowchart_simulasi_2_batas.png`, `flowchart_simulasi_3_khusus.png`)
- `tests/` - masukan dan keluaran uji
- `Laporan_UAS.pdf` dan `Presentasi_UAS.pptx`

## Sumber dan Penggunaan AI

Algoritma mengacu pada materi kuliah Algoritma Pemrograman (pertemuan 1-6) dan rancangan UTS. Claude (AI) dipakai untuk membantu menerjemahkan pseudocode ke C++ (termasuk penamaan dalam bahasa Indonesia), menyusun draf laporan, dan membuat berkas pendukung. Hasilnya diperiksa dengan mengompilasi tanpa peringatan, menjalankan enam kasus uji, dan mencocokkan keluaran dengan simulasi manual UTS.
