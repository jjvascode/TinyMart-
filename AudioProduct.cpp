#include "AudioProduct.hpp"
#include <iostream> 
#include <string> 

using namespace std;

//default constructor
AudioProduct::AudioProduct() : Product(), singer({"", ""}) {};

//constructor takes name, price, and singer to insantiate audio product object
AudioProduct::AudioProduct(string aProdName, double aPrice, NameType aSinger): Product(aProdName, aPrice), singer(aSinger) {}

NameType AudioProduct::getSinger() const{ //getter function whichs returns singer
  return singer;
}

GenreType AudioProduct::getGenre() const { //getter which returns genre
  return genre; 
}

void AudioProduct::setSinger(NameType aSinger) { //setter function which sets singer to new declared singer
  singer = aSinger;
}

void AudioProduct::setGenre(GenreType aGenre) { //setter which sets genre to new declared genre
  genre = aGenre;
}

 //function which returns the type of product, in this case Music
string AudioProduct::getProdTypeStr() {
  string prodType; //create local string variable
  prodType = "Music"; //set string equal to "Music"
  return prodType; //return the string
}

//overrides virtual function and displays audio product specific info such as singer and genre
void AudioProduct::displayContentsInfo() {
  cout << "Singers Name: " << singer.firstName << " " << singer.lastName << "\n" << "Genre: " << enumToStr(genre) << endl;
}

//overridden virtual function which will call displayProdInfo and show both product class variables as well as audio prodcut variables.
void AudioProduct::displayProdInfo() {
  cout << "\n"<< "[" << getProdTypeStr() << "]" << endl;
  Product::displayProdInfo();
}

//helper function to convert from enum to string (used when info is displayed)
string enumToStr(GenreType genre) {
  string theGenre;
  switch(genre) { //switch statement handles enum, and will return the string of the selected enum
    case GenreType::Blues:
      theGenre= "Blues";
      break;
    case GenreType::Classical:
      theGenre = "Classical";
      break;
    case GenreType::Country:
      theGenre = "Country";
      break;
    case GenreType::Rap: 
      theGenre = "Rap";
      break;
    case GenreType::Jazz:
      theGenre = "Jazz";
      break;
    case GenreType::Metal: 
      theGenre = "Metal";
      break;
    case GenreType::Pop: 
      theGenre = "Pop";
      break;
    case GenreType::RnB:
      theGenre = "RnB";
      break;
    case GenreType::Rock:
      theGenre = "Rock";
      break;   
  }
  return theGenre; //returns string
}