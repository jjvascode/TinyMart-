#include <iostream>
#include <string>
#include "Product.hpp"
#include "AudioProduct.hpp"
#include "VideoProduct.hpp"
#include "BookProduct.hpp"
#include "EBookProduct.hpp"
#include "PaperBookProduct.hpp"
#include "Cart.hpp"
#include "GameProduct.hpp"
#include "Customer.hpp"

using namespace std; 

//was unable to edit UML since lucidchart didnt save my first uml 

int main() {

//insantiate a cart object
  NameType myName {"Juan", "Vasquez"};
  Cart cart1;

//insansiate a customer
 Customer me(myName, cart1);
  me.setEmail("me@gmail.com");
  
//create the needed amount of objects (7)
  NameType aName {"John", "Lenon"};
  AudioProduct music1("Hey Jude", 10.99, aName);
  music1.setGenre(GenreType::Rock);
  music1.setReviewRate(9.1);
  Product* music1ptr; //created pointer and set it equal to the refernce of music1
  music1ptr = &music1;

  NameType aName2 {"Maroon", "5"};
  AudioProduct* music2 = new AudioProduct("Payphone", 5.85, aName2);
  music2->setGenre(GenreType::Pop); //dynamically creating new object 
  music2->setReviewRate(8.8);

  NameType aName3 {"2", "Pac"};
  AudioProduct* music3 = new AudioProduct("Dear Mama", 6.55, aName3);
  music3->setGenre(GenreType::Rap); //dynamically created new object
  music3->setReviewRate(9.5);
  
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

  GameProduct* game1 = new GameProduct("Call of Duty", 25.55, Xbox);
  game1->setReviewRate(8.99);
  game1->setVersion("2"); //dynamically create game object 
  
  
  
//add items using + operator 
cart1 = cart1 + *music1ptr + *music2 + *movie1ptr + *music3 + *game1 + *eBook1ptr + *pBook1ptr; 
  
cart1.removeItem(music2->getProdID());
cart1.removeItem(music1.getProdID());

  
//cout << cart1; //display cart information using overloaded << to test 

me.displayCustomerReport();
  
}