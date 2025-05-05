#ifndef EBOOKPRODUCT_HPP
#define EBOOKPRODUCT_HPP

#include "BookProduct.hpp"

//book derived ebook class 
class EBookProduct : public BookProduct {

  private: 

  public: 
    EBookProduct();
    EBookProduct(string aProdName, double aPrice, NameType anAuthor, int pageNum);
    string getProdTypeStr() override;

};


#endif