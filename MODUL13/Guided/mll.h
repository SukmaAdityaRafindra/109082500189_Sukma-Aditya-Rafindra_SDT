#ifndef MLL_H
#define MLL_H

#include <iostream>
#include <string>

using namespace std;

struct DataMakanan
{
    string idMakanan;
    string namaMakanan;
    float harga;
};

struct KategoriMakanan
{
    string idKategori;
    string namaKategori;
};

typedef struct nodeParent *NodeParent;
typedef struct nodeChild *NodeChild;

struct nodeChild
{
    DataMakanan isidata;
    NodeChild next;
    NodeChild prev;
};

struct listAnak
{
    NodeChild first;
    NodeChild last;
};

struct nodeParent
{
    KategoriMakanan isidata;
    NodeParent next;
    NodeParent prev;
    listAnak L_anak;
};

struct listInduk
{
    NodeParent first;
    NodeParent last;
};

bool isEmptyInduk(listInduk &LInduk);
bool isEmptyAnak(listAnak &LAnak);
void createListInduk(listInduk &LInduk);
void createListAnak(listAnak &LAnak);

NodeParent alokasiParent(string idKategori, string namaKategori);
NodeChild alokasiChild(string idMakanan, string namaMakanan, float harga);
void dealokasiNodeChild(NodeChild &nodeAnak);
void dealokasiNodeParent(NodeParent &nodeInduk);

void insertFirstParent(listInduk &LInduk, NodeParent nodeBaruParent);
void insertLastParent(listInduk &LInduk, NodeParent nodeBaruParent);
void insertAfterParent(listInduk &LInduk, NodeParent nodeBaruParent, NodeParent nodeSebelumnya);
void deleteFirstParent(listInduk &LInduk);
void findChildById(listInduk &LInduk, string IDCari);
void updateChildById(listInduk &LInduk, string IDCari, string namaMakananBaru);

void insertFirstChild(listAnak &LAnak, NodeChild nodeBaruChild);
void insertLastChild(listAnak &LAnak, NodeChild nodeBaruChild);
void insertAfterChild(listAnak &LAnak, NodeChild nodeBaruChild, NodeChild nodePrevChild);
void deleteFirstChild(listAnak &LAnak);
void deletelastChild(listAnak &LAnak);
void deleteAfterChild(listAnak &LAnak, NodeChild nodePrevChild);
void findChildById(listAnak &LAnak, string IDCari);
void updateChildById(listAnak &LAnak, string IDCari, string namaMakananBaru, float hargaBaru);

void printStrukturMLL(listInduk &LInduk);
void printlistInduk(listInduk &LInduk);
void printlistAnak(listInduk &LInduk, nodeParent nodeInduk);

void hapusListInduk(listInduk &LInduk);
void hapusListAnak(listAnak &LAnak);

#endif