#include "CTable.h"
#include <iostream>
using namespace std;
//adding to your library
// Created by Berken taylan Gedik on 21.10.2025.
//
CTable::CTable() : data_(nullptr), size_(0) {} //CTable:: CTable.h we are chabging it from the CTable.h in it

CTable::CTable(int n) : data_(nullptr), size_(0) {
    if (n > 0) {
        data_ = new int[n];
        size_ = n;
        for (int i = 0; i < size_; ++i) data_[i] = 0;
    }
}

CTable::CTable(const CTable& other) : data_(nullptr), size_(0) {
    if (other.size_ > 0) {
        data_ = new int[other.size_];
        size_ = other.size_;
        for (int i = 0; i < size_; ++i) data_[i] = other.data_[i];
    }
}//copying the data to other one

CTable::~CTable() {
    delete[] data_;
    data_ = nullptr;
    size_ = 0;
}
//datayı manuel olarak silmemiz lazım n destructorda çünkü heap kullanıyoruz

CTable *CTable::pcClone(CTable& other) {
    CTable *newTable = new CTable(*this);
    return newTable;
}
//

int CTable::size() const { return size_; }
int& CTable::at(int i) { return data_[i]; }

CTable CTable::cutOut(int position, int takeSize) {
    if (position < 0 || takeSize <= 0 || position + takeSize > size_) {
        // Hata: kaynak aynı kalsın, boş dön
        return CTable();
    }

    // 1) Kesilen parçayı oluştur
    CTable out(takeSize);
    for (int i = 0; i < takeSize; ++i)
        out.data_[i] = data_[position + i];

    // 2) Kaynağı en küçük gerekli boyuta indir
    int newSize = size_ - takeSize;
    int* newArr;

    if (newSize > 0)
        newArr = new int[newSize];
    else
        newArr = nullptr;

    // position'dan önceki kısım
    for (int i = 0; i < position; ++i) newArr[i] = data_[i];
    // sonrasını kaydır
    for (int i = position; i < newSize; ++i) newArr[i] = data_[i + takeSize];

    delete[] data_;
    data_ = newArr;
    size_ = newSize;

    return out;
}
