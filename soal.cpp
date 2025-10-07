#include <iostream>
#include <vector>

int main() {
    // Mulai
    // Deklarasi dan inisialisasi array 2x4 dan array total 1x4
    std::vector<std::vector<int>> jumlahBuku(2, std::vector<int>(4));
    std::vector<int> jumlahTotalBuku(4, 0);

    // --- Input Data (Pengganti Loop input yang kompleks di flowchart) ---
    std::cout << "Input Jumlah Buku (2 Rak/Lantai, 4 Ruangan):\n";
    for (int i = 0; i < 2; ++i) { // Rak/Lantai (i)
        for (int j = 0; j < 4; ++j) { // Ruangan (j)
            std::cout << "Buku Rak " << i + 1 << ", Ruangan " << j + 1 << ": ";
            std::cin >> jumlahBuku[i][j];
        }
    }

    // --- Proses Perhitungan (jumlahTotalBuku[j] += jumlahBuku[i][j];) ---
    // Menghitung total per kolom (j)
    for (int j = 0; j < 4; ++j) { // Iterasi melalui setiap Ruangan (Kolom)
        for (int i = 0; i < 2; ++i) { // Iterasi melalui setiap Rak/Lantai (Baris)
            jumlahTotalBuku[j] += jumlahBuku[i][j];
        }
    }

    // --- Output Hasil (Jumlah Total Buku) ---
    std::cout << "\nTotal Buku per Ruangan:\n";
    for (int j = 0; j < 4; ++j) {
        std::cout << "Ruangan " << j + 1 << ": " << jumlahTotalBuku[j] << " buku\n";
    }

    // Selesai
    return 0;
}