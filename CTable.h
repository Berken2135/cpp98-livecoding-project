#ifndef CTABLE_H
#define CTABLE_H

class CTable {
public:
    CTable();      // boş tablo you create a class my class will include this table
    explicit CTable(int n);    // n eleman
    CTable(const CTable& other);
    ~CTable();

    CTable *pcClone(CTable& other); //reference

    int  size() const;  //functions in the clas methods
    int& at(int i);

    // İstenen metod: geçersiz parametrede kaynak değişmez, boş tablo döner.
    CTable cutOut(int position, int takeSize); //header file just creating the table for this class
    //just fır compiler that show the path to it

private:
    int* data_;
    int  size_;
};
//  CTable has data and size
#endif // CTABLE_H
