#include <iostream>
#include <stdlib.h>
// Daffa Aufany Febrianto
#define first(L) (L).first
#define next(P) (P)->next
#define info(P) (P)->info
#define NIL NULL

using namespace std;

//deklarasi struct infotype
struct infotype {
    int ID;
    string konten;
    string username;
    int likes;
};

//deklarasi struct linked list
struct elmlist {
    infotype info;
    elmlist* next;
};
using address = elmlist*;
struct List {
    address first;
};
//deklarasi subprogram
address newElement(infotype data);
void createNewList(List &a);
bool isEmpty(List a);
void insertFirst(List &a, address p);
void insertAfter(List &a, infotype x, address p);
void insertLast(List &a, address p);
void deleteFirst(List &a, address p);
void deleteLast(List &a, address p);
int length(List a);
address findElement(List a, infotype x);
void printList(List a);

//deklarasi subprogram split list
void insertAscending(List &L, infotype x);
void printByUsername(List L, string user);
void printMostLikes(List L);
void updateLike(List &L, int IDpost, bool like);

