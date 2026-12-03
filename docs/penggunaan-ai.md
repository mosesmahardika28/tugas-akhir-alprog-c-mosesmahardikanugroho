# Penggunaan AI

Saya menggunakan AI dalam tugas ini sebagai alat bantu belajar dan evaluasi selama proses pengembangan program serta membantu sebagian besar dalam penulisan docs.

Bantuan yang saya peroleh adalah:

- Memahami cara membaca dan menulis data menggunakan file eksternal pada bahasa C, khususnya untuk file `dataPemain.txt` dan `dataSesi.txt`.
- Meminta masukan terhadap kode yang saya buat untuk menemukan kemungkinan kesalahan, kelemahan logika, atau kasus yang belum tertangani.
- Membantu meninjau dokumentasi yang saya tulis agar lebih rapi, jelas, dan sesuai dengan ketentuan tugas.

Bagian yang terpengaruh adalah:

- Implementasi fitur penyimpanan dan pembacaan data dari file eksternal.
- Beberapa perbaikan pada kode setelah menerima masukan hasil evaluasi.
- Revisi penulisan dokumentasi.

Kontribusi saya adalah:

- Menentukan masalah, tujuan, fitur, dan alur program.
- Mempelajari serta mengimplementasikan penggunaan `struct`, array, fungsi, sorting, searching, dan validasi input.
- Menulis, mengintegrasikan, menguji, dan memperbaiki seluruh kode program.
- Menulis seluruh isi dokumentasi proyek dan menentukan informasi yang disampaikan pada setiap dokumen.

Cara saya memeriksa hasilnya adalah:

- Memahami terlebih dahulu setiap saran atau penjelasan yang diberikan.
- Menguji implementasi secara langsung pada program.
- Menyesuaikan dan mengubah hasil yang diberikan apabila tidak sesuai dengan kebutuhan program.
- Memastikan seluruh fitur berjalan sesuai hasil yang diharapkan.

## Interaksi AI yang Paling Berpengaruh

### 1. Membaca dan Menulis File

**Prompt:**
"Bagaimana cara membaca dan menuliskan data pada file .txt menggunakan bahasa C?"

**Ringkasan keluaran AI:**
AI menjelaskan penggunaan fungsi file seperti `fopen()`, `fgets()`, `fprintf()`, dan `fclose()`.

**Bagian yang diterima:**
Konsep penggunaan file dan cara menyimpan serta membaca data.

**Cara memeriksa hasil:**
Melakukan pengujian dengan menyimpan data ke file dan membacanya kembali saat program dijalankan.

### 2. Evaluasi Kode

**Prompt:**
"Tolong analisis kode saya dan berikan kritik atau kemungkinan bug yang masih ada."

**Ringkasan keluaran AI:**
AI memberikan masukan terkait kemungkinan kesalahan dan kasus yang belum tertangani.

**Bagian yang diterima:**
Beberapa saran perbaikan yang sesuai dengan kebutuhan program.

**Cara memeriksa hasil:**
Melakukan pengujian ulang setelah perbaikan diterapkan.

### 3. Evaluasi dan Pengembangan Fitur Searching

**Prompt:**
"Saya sudah membuat fitur pencarian pemain, tetapi pencarian hanya berhasil jika kata kunci berada di awal nama. Bagaimana agar pencarian juga dapat menemukan kata yang berada di tengah atau pada kata kedua dari nama pemain?"

**Ringkasan keluaran AI:**
AI menjelaskan cara melakukan pencarian substring dengan memeriksa setiap posisi karakter pada nama pemain dan membandingkannya dengan kata kunci yang dimasukkan pengguna.

**Bagian yang diterima:**
Logika pencarian dikembangkan sehingga kata kunci tidak harus berada di awal nama. Pencarian dapat menemukan kata yang berada di tengah atau pada kata kedua dari nama pemain.

**Cara memeriksa hasil:**
Melakukan pengujian dengan berbagai variasi nama dan kata kunci. Contohnya, kata kunci "dIkA" dapat menemukan nama "Moses Mahardika" karena urutan karakter tersebut terdapat pada bagian kata "Mahardika".

## Sumber Belajar Lain

1. https://www.programiz.com/c-programming/c-structures

   Digunakan untuk mempelajari konsep `struct` dalam bahasa C sehingga data pemain dan sesi dapat disimpan secara lebih terorganisir.

2. https://intellipaat.com/blog/ascii-values-in-c/

   Digunakan untuk memahami nilai ASCII yang membantu dalam implementasi validasi input.

3. https://www.w3schools.com/c/

   Digunakan sebagai sumber belajar berbagai konsep dasar dalam bahasa C, seperti variabel, percabangan, perulangan, fungsi, array, dan pengolahan input-output yang mendukung proses pengembangan program ini.
