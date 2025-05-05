#ifndef VIDEOPRODUCT_HPP
#define VIDEOPRODUCT_HPP

#include "Product.hpp"

enum FilmRateType {NR=0, G, PG, PG13, R, NC17}; //enum type for the different film ratings
//helper function to convert from enum to string (used to display info)
string FilmRatetoStr(FilmRateType rating);

//video product class declaration
class VideoProduct : public Product {

  private: 
    NameType director; 
    FilmRateType filmRate; 
    int releaseYear; 
    int runTime; 
  public: 
    VideoProduct();
    VideoProduct(string aProdName, double aPrice, NameType aDirectorName, int        aReleaseYear, int aRunTime); 
    NameType getDirector() const;
    FilmRateType getFilmRate() const;
    int getReleaseYear() const; 
    int getRunTime() const; 
    void setDirector(NameType aDirector); 
    void setFilmRate(FilmRateType aRate);
    void setReleaseYear(int aReleaseYear);
    void setRunTime(int aRunTime);
    bool isNewRelease(int theYear); 
    string getProdTypeStr() override; 
    void displayProdInfo() override; 
    void displayContentsInfo() override; 

};

#endif