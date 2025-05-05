#include <iostream>
#include <string>
#include "Product.hpp"
#include "AudioProduct.hpp"
#include "VideoProduct.hpp"
#include "BookProduct.hpp"
#include "EBookProduct.hpp"
#include "PaperBookProduct.hpp"
#include "Cart.hpp"

using namespace std; 

int main() {

//create the needed amount of objects (7)
  NameType aName {"John", "Lenon"};
  AudioProduct music1("Hey Jude", 10.99, aName);
  music1.setGenre(GenreType::Rock);
  music1.setReviewRate(9.1);
  Product* music1ptr; //created pointer and set it equal to the refernce of music1
  music1ptr = &music1;

  NameType aName2 {"Maroon", "5"};
  AudioProduct music2("Payphone", 5.85, aName2);
  music2.setGenre(GenreType::Pop);
  music2.setReviewRate(8.8);
  Product* music2ptr;
  music2ptr = &music2;

  NameType aName3 {"2", "Pac"};
  AudioProduct music3("Dear Mama", 6.55, aName3);
  music3.setGenre(GenreType::Rap);
  music3.setReviewRate(9.5);
  Product* music3ptr; 
  music3ptr = &music3;
  
  NameType aName4 {"Robert", "Wise"};
  VideoProduct movie1("Sound of Music", 8.99, aName4, 1965, 175);
  movie1.setFilmRate(FilmRateType::G);
  movie1.setReviewRate(9.2);
  Product* movie1ptr; 
  movie1ptr = &movie1;
  
  NameType aName5 {"Michael", "Bay"}; 
  VideoProduct movie2("Transformers", 9.79, aName5, 2007, 144);
  movie2.setFilmRate(FilmRateType::PG13);
  movie2.setReviewRate(7.6);
  Product* movie2ptr;
  movie2ptr = &movie2;
  
  NameType aName6 {"Ernest", "Hemmingway"};
  EBookProduct eBook1("The Old Man and The Sea", 8.55, aName6, 127);
  eBook1.setReviewRate(9.5);
  Product* eBook1ptr; 
  eBook1ptr = &eBook1;
  
  NameType aName7 {"F.Scott", "Fitzgerald"};
  PaperBookProduct pBook1("The Great Gatsby", 7.99, aName7, 208);
  pBook1.setReviewRate(9.3);
  Product* pBook1ptr;
  pBook1ptr = &pBook1;

//insantiate a cart object
  NameType cartName {"Juan", "Vasquez"};
  Cart cart1(cartName);
  cart1.addItem(music1ptr); //add items to cart
  cart1.addItem(music2ptr);
  cart1.addItem(music3ptr);
  cart1.addItem(movie1ptr);
  cart1.addItem(movie2ptr);
  cart1.addItem(eBook1ptr);
  cart1.addItem(pBook1ptr);
  cart1.removeItem(movie1.getProdID()); //remove items from cart
  cart1.removeItem(music1.getProdID());
  
 cart1.displayCart(); //display cart information 
  
}