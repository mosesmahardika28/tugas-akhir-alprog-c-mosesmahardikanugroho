# Usulan Masalah

## 1. Latar Belakang

Kegiatan dalam tim futsal maupun sepak bola melibatkan sejumlah pemain yang mengikuti berbagai sesi latihan dan kegiatan tim. Dalam pelaksanaannya, informasi mengenai pemain dan kehadiran perlu dicatat agar dapat diketahui secara terstruktur.

Berdasarkan pengalaman menjadi bagian dari tim futsal dan sepak bola, pengelolaan informasi pemain serta pencatatan kehadiran merupakan salah satu hal yang perlu diperhatikan. Apabila data tidak dikelola dengan baik, informasi mengenai kehadiran setiap pemain dan rekap kegiatan tim dapat menjadi lebih sulit untuk ditelusuri.

Oleh karena itu, diperlukan program sederhana yang dapat membantu menyimpan data pemain, mencatat kehadiran, dan menghasilkan informasi statistik tim.

## 2. Konteks dan Calon Pengguna

Program ini ditujukan untuk pengelola tim futsal, seperti pengurus atau pihak yang bertanggung jawab mencatat data pemain dan kehadiran dalam kegiatan tim.

Pengelolaan data dilakukan dalam lingkup satu tim dengan jumlah pemain dan sesi kegiatan yang terbatas.

## 3. Masalah yang Ditemukan

Permasalahan yang menjadi dasar pengembangan program adalah kebutuhan untuk mengelola data pemain dan catatan kehadiran secara terstruktur.

Informasi yang perlu dikelola meliputi:

- Identitas pemain, yaitu nama, posisi, dan nomor punggung.
- Tanggal dan keterangan sesi kegiatan.
- Status kehadiran setiap pemain.
- Rekap jumlah kehadiran dan ketidakhadiran.
- Informasi pemain dengan tingkat kehadiran tertinggi.

## 4. Bukti Tahap Empathize

Dasar pemilihan masalah berasal dari pengalaman pribadi sebagai bagian dari tim futsal dan sepak bola. Semua tim yang saya ikuti belum benar-benar melakukan pencatatan secara terstruktur, hal ini mengakibatkan kita sendiri kebingungan siapa saja anggota dari tim kita ini.&#x20;

Masalah yang sama terus ada, baik ketika saya menjadi pemain biasa ataupun sebagai pengurus, bahkan sebagai pengurus, saya juga mendapati permasalahan ini dan belum sempat membenahinya.

Pengalaman tersebut digunakan untuk mengidentifikasi kebutuhan pengelolaan data pemain dan kehadiran dalam kegiatan tim.

## 5. Solusi yang Diusulkan

Solusi yang dikembangkan adalah SIFUTSAL, yaitu program pengelolaan data tim futsal berbasis terminal menggunakan bahasa C.

Program menyediakan beberapa fungsi utama:

1. Menambahkan dan menampilkan data pemain.
2. Menambahkan dan menampilkan data sesi.
3. Mencatat kehadiran setiap pemain dalam suatu sesi.
4. Menghasilkan statistik kehadiran tim dan pemain.
5. Mengurutkan pemain berdasarkan persentase kehadiran.
6. Mencari pemain berdasarkan nama.

## 6. Manfaat Program

- Mempermudah penyimpanan data pemain.
- Membantu pencatatan kehadiran setiap sesi.
- Menyediakan rekap kehadiran dan ketidakhadiran.
- Mempermudah pencarian informasi pemain.
- Mengetahui peringkat pemain berdasarkan persentase kehadiran.

## 7. Batasan Masalah

Agar pengembangan tetap sesuai dengan cakupan tugas, program memiliki batasan sebagai berikut:

- Data yang dikelola hanya mencakup pemain, sesi kegiatan, dan kehadiran.
- Kapasitas maksimal 100 pemain dan 100 sesi.
- Status kehadiran hanya terdiri dari hadir dan tidak hadir.
- Program tidak mengelola jadwal latihan secara otomatis.
- Program tidak menyediakan fitur komunikasi antarpemain.
- Program belum menyediakan fitur pengeditan dan penghapusan data.

## 8. Rencana Data

Data dibagi menjadi dua kelompok:

**Data Pemain**

- Nama pemain.
- Posisi pemain.
- Nomor punggung.

**Data Sesi**

- Tanggal sesi.
- Keterangan sesi.
- Status kehadiran setiap pemain.

Data disimpan menggunakan file TXT dengan pemisah karakter `|`.

## 9. Rencana Sorting dan Searching

**Sorting**

Data pemain akan diurutkan berdasarkan persentase kehadiran dari tertinggi ke terendah. Hasil pengurutan ditampilkan pada bagian statistik tim agar pengguna dapat mengetahui pemain dengan tingkat kehadiran tertinggi.

**Searching**

Pencarian dilakukan berdasarkan nama pemain. Pengguna dapat memasukkan nama lengkap maupun sebagian nama. Pencarian tidak membedakan huruf besar dan kecil.
