#include "PaperBookProduct.hpp"
#include <iostream> 
#include <string> 

using namespace std;

//default constructor 
PaperBookProduct::PaperBookProduct() : BookProduct() {}

//constructor which will take prodname, price, author, and pages to create object
PaperBookProduct::PaperBookProduct(string aProdName, double aPrice, NameType anAuthor, int pageNum) : BookProduct(aProdName, aPrice, anAuthor, pageNum) {}

//overridden virtual function that returns the string for the type of prodcut in this case paper book
string PaperBookProduct::getProdTypeStr() {
  string prodType;
  prodType = "Paper Book";
  return prodType;
}