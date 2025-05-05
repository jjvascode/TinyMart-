#include "VideoProduct.hpp"
#include <iostream> 
#include <string> 

using namespace std;

//default constructor 
VideoProduct::VideoProduct() : Product(), director({"", ""}), releaseYear(0), runTime(0) {}

//constructor for video product class
VideoProduct::VideoProduct(string aProdName, double aPrice, NameType aDirectorName, int aReleaseYear, int aRunTime) : Product(aProdName, aPrice), director(aDirectorName), releaseYear(aReleaseYear), runTime(aRunTime) {}

//getter function to get director name 
NameType VideoProduct::getDirector() const{
  return director;
}

//getter function to get filmrate
FilmRateType VideoProduct::getFilmRate() const {
  return filmRate;
}

//getter function to get release year
int VideoProduct::getReleaseYear() const{
  return releaseYear;
}

//getter function that gets run time
int VideoProduct::getRunTime() const {
  return runTime;
}

//setter to set director to new declared director
void VideoProduct::setDirector(NameType aDirector) {
  director = aDirector;
}

//setter to set film rate to new declared film rate
void VideoProduct::setFilmRate(FilmRateType aRate) {
  filmRate = aRate;
}

//setter to set release year to new release year
void VideoProduct::setReleaseYear(int aReleaseYear) {
  releaseYear = aReleaseYear;
}

//setter to set run time to new declared run time
void VideoProduct::setRunTime(int aRunTime) {
  runTime = aRunTime;
}

//bool function which checks if movie release year is equal to or newer than specified year
bool VideoProduct::isNewRelease(int theYear) {
  if(releaseYear >=2023) {
    cout << "This is a new release!" << endl;
    return true;
  } 
  return false;
}

//function which will return the type of the product in this case returns movie
string VideoProduct::getProdTypeStr() {
  string type;
  type = "Movie";
  return type;
}

//overridden virtual fucntion which displays information exclusive to video products
void VideoProduct::displayContentsInfo() {
  cout << "Film Rating:" << FilmRatetoStr(filmRate) << endl;
  cout << "Release Year: " << releaseYear << endl;
  cout << "Run Time: " << runTime << endl; 
  cout << "Director: " << director.firstName << " " << director.lastName << endl; 
}

//overridden virtual function which will call displayProdInfo and show both product class variables as well as video prodcut variables.
void VideoProduct::displayProdInfo() {
  cout << "\n" << "[" << getProdTypeStr() << "]" << endl;
  Product::displayProdInfo();
}


//enum FilmRateType {NR=0, G, PG, PG13, R, NC17};
//helper function to convert from enum to string (used to display info) returns string depending on enum
string FilmRatetoStr(FilmRateType rating) {
  string filmRating;
  switch(rating) {
    case FilmRateType::NR:
      filmRating = "Not Rated";
      break;
    case FilmRateType::G:
      filmRating = "G";
      break;
    case FilmRateType::PG:
      filmRating = "PG";
      break;
    case FilmRateType::PG13:
      filmRating = "PG-13";
      break;
    case FilmRateType::R:
      filmRating = "R";
      break;
    case FilmRateType::NC17:
      filmRating = "NC 17";
      break;
  }
  return filmRating;
}
  











