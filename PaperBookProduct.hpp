#ifndef PAPERBOOKPRODUCT_HPP
#define PAPERBOOKPRODUCT_HPP

#include "BookProduct.hpp"

//book derived paper book class 
class PaperBookProduct : public BookProduct {

  private: 
  public: 
    PaperBookProduct();
    PaperBookProduct(string aName, double aPrice, NameType anAuthor, int pageNum);
    string getProdTypeStr() override;

};

#endif