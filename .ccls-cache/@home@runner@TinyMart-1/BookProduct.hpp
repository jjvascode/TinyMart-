#ifndef BOOKPRODUCT_HPP
#define BOOKPRODUCT_HPP

#include "Product.hpp"

//class declaration for an abstract book subclass
class BookProduct : public Product {

  private: 
    NameType author;
    int pages; 

  public: 
    BookProduct();
    BookProduct(string aProdName, double aPrice, NameType anAuthor, int pageNum);
    NameType getAuthor() const;
    int getPages() const;
    void setAuthor(NameType theAuthor);
    void setPages(int newPages);
    string getProdTypeStr()=0; //pure virtual function
    void displayProdInfo() override;
    void displayContentsInfo() override; 

};

#endif