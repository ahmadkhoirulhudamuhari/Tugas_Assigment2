# Buat Laporan Disini
# Laporan Programming Assignment 2

## Deskripsi Program
Pada tugas ini saya membuat program sederhana berupa sistem SIM Akademik menggunakan konsep Object Oriented Programming (OOP) dengan bahasa C++. Program ini terdiri dari beberapa class yaitu Orang, Mahasiswa, Dosen, dan Tendik.

Setiap class memiliki atribut dan method masing-masing. Class Orang dijadikan sebagai dasar, kemudian diturunkan ke class lainnya seperti Mahasiswa, Dosen, dan Tendik.

## Konsep yang Digunakan
Dalam program ini saya menggunakan beberapa konsep OOP, yaitu:
- Class dan Object
- Encapsulation (penggunaan private dan public)
- Inheritance (pewarisan dari class Orang)
- Namespace untuk mengelompokkan class

## Struktur Program
Struktur program terdiri dari beberapa file:
- Folder `include/` berisi file header (.hpp)
- Folder `src/` berisi implementasi (.cpp)
- File `main.cpp` sebagai program utama

Class yang dibuat:
- Orang
- Mahasiswa
- Dosen
- Tendik

## Cara Kerja Program
Program akan membuat beberapa object dari class yang telah dibuat. Kemudian data seperti nama, NIM, NIP, dan jabatan diisi menggunakan method setter, lalu ditampilkan ke layar menggunakan method tampil().

## Contoh Input/Output

Contoh output program:
Nama:Ahmad
Nim:123456
Nama:Pak Budi
Nip:987654
Nama:BuSiti
Jabatan:Admin


## Kendala yang Dialami
Selama mengerjakan tugas ini, saya sempat mengalami beberapa kendala seperti:
- Error karena method belum diimplementasikan di file .cpp
- Kesalahan dalam penulisan include file
- Penggunaan namespace yang belum konsisten

Namun setelah diperbaiki, program dapat berjalan dengan baik.

## Kesimpulan
Dari tugas ini saya jadi lebih memahami konsep dasar OOP seperti penggunaan class, object, dan inheritance. Selain itu, saya juga belajar bagaimana memisahkan deklarasi dan implementasi menggunakan file .hpp dan .cpp.