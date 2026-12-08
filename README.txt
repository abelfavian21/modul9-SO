MODUL 10 - SIMULASI COMMAND (ls, grep, cp, rm) MENGGUNAKAN SYSTEM CALL

Kebutuhan: Linux + gcc (sudo apt install build-essential)

KOMPILASI
  make                      (semua program sekaligus)
  atau satu per satu:
  gcc list.c   -o list
  gcc mygrep.c -o mygrep
  gcc copy.c   -o copy
  gcc del.c    -o del

CARA PAKAI
1. ls   -> ./list
   Menampilkan isi direktori kerja (terurut, file tersembunyi diabaikan).

2. grep -> ./mygrep <search_text> <filename>
   Contoh: ./mygrep halo a.txt
   Menampilkan setiap baris yang mengandung teks.

3. cp   -> ./copy <filename> <newfile>
   Contoh: ./copy a.txt b.txt
   Menyalin file memakai buffer 1 KB (open, creat, read, write, close).

4. rm   -> ./del <filename>
   Contoh: ./del b.txt
   Menghapus file (open, close, unlink). Jika tidak ada, tampil pesan error.

URUTAN PERCOBAAN
  make
  echo "halo dunia" > a.txt
  ./list
  ./mygrep halo a.txt
  ./copy a.txt b.txt
  ./list
  ./del b.txt
  ./list

CATATAN PERBAIKAN DARI KODE BUKU
- Menambah header yang kurang (unistd.h, stdlib.h, dirent.h) dan main() bertipe int.
- list.c: memakai buffer path lebih besar, free memori, dan alphasort valid.
- copy.c: perror pada kegagalan creat memakai argv[2] (di buku argv[1]).
- mygrep.c: fgets agar tidak buffer overflow pada baris panjang.
