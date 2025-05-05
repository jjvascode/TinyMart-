#include "Product.hpp"
#include <iostream> 
#include <string> 
#include <iomanip>

using namespace std; 

//static variable initialized 
prod_id_t Product::nextID =1;


//default constructor
Product::Product() {
  
  productName = "!NONE!";
  price = 0.0;
  productID = createNewID(); //this sets the ID each time a new object is created 
}

//constructor, takes name and price, if they do not meet requirments name is set to !NONE! and price is set to 0.
Product::Product(string aProdName, double aPrice) {
  
  productID = createNewID(); //this sets the ID each time a new object is created 
  //checks if name string is empty
  if(aProdName.empty()) {
    productName = "!NONE!";
  }
  else {
    productName = aProdName;
  }
//checks price to ensure it is less than 100 but greater than 0
  if(aPrice >= 0.0 && aPrice <= 100.0) {
    price = aPrice;
  } else {
    price = 0.0;
  }
}

//getter function that returns ID
prod_id_t Product::getProdID() const {
  return productID; 
}

//getter which returns name
string Product:: getProdName() const {
  return productName;
}

//getter which returns price
double Product::getPrice() const {
  return price;
}

//getter which returns reviewrate
float Product::getReviewRate() const {
  return reviewRate;
}

void Product::setProdID(prod_id_t theID) { //sets prodID to new ID
  productID = theID;
}

void Product::setProdName(string newName) { //sets name of product to declared new name
  productName = newName;
}

void Product::setPrice(double newPrice) { //sets price to declared new price
  price = newPrice;
}
void Product::setReviewRate(float newRate) { //sets rate to new declared rate
  reviewRate = newRate;
}

//displays product information common for all product types in the Product class.
void Product::displayProdInfo() {
  cout << "Product ID: " << productID << "\t" << "Product Name: " << productName << endl;
  cout << "Price: $" << price << "\t" << "Product Review Rate: " << reviewRate << endl;
  displayContentsInfo();

}

prod_id_t Product:: createNewID() { //creates nextID
  return nextID++;
}

std::ostream& operator<< (std::ostream& os, Product&  aProduct) {
  aProduct.displayProdInfo();
  return os; 
}