#include "SLL.h"
//Daffa Aufany Febrianto

// Untuk membuat elemen baru
address newElement(infotype data){
    address p = new elmlist;
    info(p) = data;
    next(p) = NIL;
    return p;
}

//Untuk membuat list baru
void createNewList(List &a){
    first(a) = NIL;
}

// Untuk mengecek apakah list kosong
bool isEmpty(List a){
    return first(a) == NIL;
}

//Silahkan uncomment untuk meja NIM ganjil

// untuk menambahkan elemen di awal list
void insertFirst(List &a, address p){
    next(p) = first(a);
    first(a) = p;
}

// untuk menambahkan elemen setelah elemen yang ditunjuk
void insertAfter(List &a, infotype x, address p){
    address q = newElement(x);
    next(q) = next(p);
    next(p) = q;
}

//Silahkan uncomment untuk meja NIM genap
//void insertLast(List &a, address p){
//    ...
//}
\

// untuk menghapus elemen pertama list
void deleteFirst(List &a, address p){
    p = first(a);
    first(a) = next(p);
    next(p) = NIL;
}

// untuk menghapus elemen terakhir list
void deleteLast(List &a, address p){
    address q = first(a);
    while (next(next(q))!= NIL){
        q = next(q);
    }
    p = next(q);
    next(q) = NIL;
}

// untuk menghitung panjang list 
int length(List a){
    int jml = 1;
    address p = first(a);
    if (p == NIL){
        return 0;
    } else{
        while (next(p)!=NIL){
            jml++;
            p = next(p);
        }
        return jml;
    }
}

// untuk mencari elemen dengan info tertentu
address findElement(List a, infotype x){
    address p = first(a);
    while(info(p).ID != x.ID){
        p = next(p);
    }
    return p;
}

// untuk mencetak semua isi list
void printList(List a){
    address p = first(a);
    while (p != NIL){
        cout << "(" << info(p).ID << ") " << info(p).konten << " oleh @" << info(p).username
             << " [" << info(p).likes << " likes]" << endl;
        p = next(p);
    }
}

//Buatkan subprogram pemisah list

// untuk menambahkan elemen secara ascending berdasarkan ID
void insertAscending(List &L, infotype x) {
    address p = newElement(x);

    
    if (isEmpty(L) || info(first(L)).ID > x.ID) {
        insertFirst(L, p);
    } else {
        address q = first(L);
        while (next(q) != NIL && info(next(q)).ID < x.ID) {
            q = next(q);
        }
        next(p) = next(q);
        next(q) = p;
    }
}

// untuk menampilkan/Print postingan berdasarkan username yang dicari 
void printByUsername(List L, string user){
    address p = first(L);
    bool ketemu = false;

    while (p != NIL){
        if (info(p).username == user){
            cout << "(" << info(p).ID << ") " << info(p).konten
                 << " oleh @" << info(p).username
                 << " [" << info(p).likes << " likes]" << endl;
            ketemu = true;
        }
        p = next(p);
    }

    if (!ketemu) cout << "Tidak ada postingan oleh @" << user << endl;
}

// buat menampilkan postingan dengan likes terbanyak 
void printMostLikes(List L){
    if (isEmpty(L)){
        cout << "List kosong!" << endl;
        return;
    }

    address p = first(L), maxP = p;
    while (p != NIL){
        if (info(p).likes > info(maxP).likes){
            maxP = p;
        }
        p = next(p);
    }

    cout << "Postingan terpopuler:" << endl;
    cout << "(" << info(maxP).ID << ") " << info(maxP).konten
         << " oleh @" << info(maxP).username
         << " [" << info(maxP).likes << " likes]" << endl;
}

// buat memperbarui like pada postingan misal 
void updateLike(List &L, int IDpost, bool like){
    address p = first(L);
    while (p != NIL && info(p).ID != IDpost){
        p = next(p);
    }

    if (p == NIL){
        cout << "Post ID " << IDpost << " tidak ditemukan!" << endl;
        return;
    }

    if (like) info(p).likes++;
    else info(p).likes--;

    if (info(p).likes < 0) info(p).likes = 0;

    cout << "Like updated untuk post " << IDpost << endl;
}

