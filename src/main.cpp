#include <iostream>
#include <string>

#include "include/orang.hpp"
#include "include/dosen.hpp"
#include "include/mahasiswa.hpp"
#include "include/tendik.hpp"

using namespace std;
using namespace sim;

int main()
{
    // Mahasiswa
    Mahasiswa mhs;
    mhs.setNama("Ahmad");
    mhs.setNIM("123456");
    mhs.tampil();

    cout << endl;

    // Dosen
    Dosen dsn;
    dsn.setNama("PakBudi");
    dsn.setNIP("987654");
    dsn.tampil();

    cout << endl;

    // Tendik
    Tendik tdk;
    tdk.setNama("BuSiti");
    tdk.setJabatan("Admin");
    tdk.tampil();

    return 0;
}