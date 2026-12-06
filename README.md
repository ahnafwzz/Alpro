# Algoritma & Pemrograman (Alpro) — C++

![Language](https://img.shields.io/badge/language-C%2B%2B-00599C?style=flat-square)
![Scope](https://img.shields.io/badge/topics-DSA%20%26%20OOP-0F172A?style=flat-square)
![Course](https://img.shields.io/badge/course-Algoritma%20%26%20Pemrograman-10B981?style=flat-square)

> Arsip implementasi algoritma, struktur data, dan pemrograman berorientasi objek (OOP) menggunakan bahasa C++.

Repositori ini berisi kumpulan program praktikum, latihan kasus, dan evaluasi mata kuliah Algoritma & Pemrograman, mulai dari algoritma pencarian dan pengurutan hingga struktur data linear, non-linear (*tree*), dan konsep dasar enkapsulasi.

---

## Struktur Folder

| Folder | Topik / Isi Utama |
| :--- | :--- |
| `Sorting & Searching/` | Implementasi `BinaryDescending.cpp`, `LinearSort.cpp`, dan `SelectionSort.cpp` |
| `Linked List/` | Implementasi `SingleLinkedList.cpp` dan studi kasus `train_linked_list.cpp` |
| `Stack & Queue/` | Implementasi `StackLast.cpp`, `QueueLast.cpp`, `QueueLinkedList.cpp`, dan `QueueDoubleLinkedList.cpp` |
| `Tree/` | Traversal Binary Tree: `Preorder.cpp`, `Inorder.cpp`, dan `Postorder.cpp` |
| `OOP & Studi Kasus/` | Konsep enkapsulasi (`enkapsulasi.cpp`, `enkapsulasi2.cpp`), simulasi `InstagramLogin.cpp`, dan `Flowchart.pdf` |
| `Latihan Kasus/` | Kumpulan penyelesaian studi kasus algoritma (`kasus2.cpp`, `kasus5.cpp`, `kasus6.cpp`, `kasus7.cpp`) |
| `Evaluasi Akhir/` | Program penyelesaian studi kasus evaluasi akhir (`Uas.cpp`) |

---

## Cara Menjalankan

1. Pastikan compiler C++ (`g++` / MinGW) sudah terpasang.
2. Clone repositori ini:
   ```bash
   git clone git clone https://github.com/ahnafwzz/Alpro.git
   cd Alpro
3. Masuk ke folder yang diinginkan, lalu compile dan jalankan file .cpp:
   ```bash
   cd "Linked List"
   g++ "SingleLinkedList.cpp" -o program
   ./program