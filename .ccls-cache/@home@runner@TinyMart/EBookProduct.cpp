#include "EBookProduct.hpp"
#include <iostream> 
#include <string> 

using namespace std;

//default constructor
EBookProduct::EBookProduct() : BookProduct() {}

//non-default constructor which takes prodname, price, author and pages
EBookProduct::EBookProduct(string aProdName, double aPrice, NameType anAuthor, int pageNum) : BookProduct(aProdName, aPrice, anAuthor, pageNum) {}

//virtual function overridden which prints out string of the product type 
string EBookProduct::getProdTypeStr() {
  string prodType; 
  prodType = "E BooK";
  return prodType; 
}