#include <iostream>
#include "mll.h"

using namespace std;

int main() {
    listinduk L;
    CreateList(L);

    address P1 = alokasi(101);
    insertFirst(L, P1);

    address P2 = alokasi(103);
    insertLast(L, P2);

    address P3 = alokasi(102);
    insertAfter(L, P3, P1);

    insertFirstAnak(P1->lanak, alokasiAnak(1));
    insertLastAnak(P1->lanak, alokasiAnak(3));
    address_anak A1 = findElm(P1->lanak, 1);
    insertAfterAnak(P1->lanak, alokasiAnak(2), A1);

    cout << "=== DATA MULTI LINKED LIST ===" << endl;
    printInfo(L);
    cout << "Jumlah Induk: " << nbList(L) << endl;
    cout << "Jumlah Anak Pegawai 101: " << nbListAnak(P1->lanak) << endl;

    delAll(L);
    return 0;
}