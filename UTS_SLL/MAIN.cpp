#include <iostream>
#include "SLL.h"
using namespace std;

int main(){
    List L;
    createNewList(L);

    // Menambahkan beberapa postingan secara ascending berdasarkan ID
    insertAscending(L, {3, "Detik detik Bahlil Di lengserkan ", "daffa", 1390});
    insertAscending(L, {1, "Kondisi Indonesia Tanpa Bahlil ", "Aufany", 676});
    insertAscending(L, {2, "Indonesia Maju di tahun 2027 tanpa bahlil ?", "Febrianto", 799});

    // Mencetak semua postingan sesuai sama dengan urutan ID
    cout << "\n -- semua postingan \n";
    printList(L);

    // Mencetak postingan oleh username yang dicari
    cout << "\n -- postingan oleh @daffa \n";
    printByUsername(L, "daffa");

    // untuk mencetak postingan dengan likes terbanyak/paling populer
    cout << "\n -- postingan terpopuler \n";
    printMostLikes(L);

    // untuk menambahkan likes pada postingan dengan ID tertentu
    cout << "\n -- like post ID 2 \n";
    updateLike(L, 2, true);
    printList(L);


    return 0;
}



