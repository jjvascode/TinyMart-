#ifndef AUDIOPRODUCT_HPP
#define AUDIOPRODUCT_HPP

#include "Product.hpp"

enum GenreType {Blues=0, Classical, Country, Rap, Jazz, Metal, Pop, RnB, Rock}; //enum delcared for genre of music 
//helper function to convert from enum to string (used when info is displayed)
string enumToStr(GenreType genre);

//class declaration for audioproduct sublass
class AudioProduct: public Product {

  private: 
    GenreType genre; 
    NameType singer; 

  public: 
    AudioProduct();
    AudioProduct(string aProdName, double aPrice, NameType aSinger);
    NameType getSinger() const;
    GenreType getGenre() const;
    void setSinger(NameType aSinger);
    void setGenre(GenreType aGenre);
    string getProdTypeStr() override; 
    void displayProdInfo() override; 
    void displayContentsInfo() override; 

};


#endif