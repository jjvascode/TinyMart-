#include "Cart.hpp"
#include <iostream> 
#include <string> 
#include <iomanip>

using namespace std;



//constructor for cart which takes a name
Cart::Cart(NameType TheOwner) : owner(TheOwner) {
  itemNum =0;
}

//getter function to get item number
int Cart::getItemNum() const{
  return itemNum;
}

//getter which returns the name of the owner
NameType Cart::getOwnerName() const {
  return owner;
}

//setter which sets the item number
void Cart::setItemNum(int newItems) {
  itemNum = newItems;
}

//setter which sets the owner name
void Cart::setOwnerName(NameType newOwner) {
  owner = newOwner;
}

//function which returns true if item is added successfully and otherwise returns false.
bool Cart::addItem(Product* theProduct) {
  if(isCartFull()) { //check if cart is full, if it is this will return false
    return false;
  } 
  purchasedItems[itemNum] = theProduct; //sets value of array at index itemNum to theProduct
  itemNum++; //increases as a new item was added to cart
  return true;
}

//bool function which checks if item is within cart, if it is returns true and removes cart, if item is not present or cart is empty, returns false. 
bool Cart::removeItem(prod_id_t theProductID) {
  if(itemNum ==0) { //if the cart is empty, this will return false
    return false; 
  }
  int index =0; //used to store index of desired item
  for(int i=0; i< itemNum; i++) { // will loop through array, 
    if (purchasedItems[i]->getProdID() == theProductID) {
      index =i; //if the ID of the current index is the same as the desired oone it will set i equal to index
    }
  }
  for(int i =index; i < itemNum-1; i++) { //this will loop until the second to last item of the array
    purchasedItems[i] = purchasedItems[i+1]; //it will take the item starting at index, and shift it to the right
  }
  itemNum--; //once the item is at the end of teh array the item num is decreased
  return true; 
}

//function will display the product info of each item in cart, and will also provide final summary 
void Cart::displayCart() {
  double totalCost =0.0; //this will be used to keep track of the total cost of items in the cart
  cout << "Cart Owner: " << owner.firstName << " " << owner.lastName << endl;
  //loop iterates through array of product pointers
  for(int i=0; i<itemNum; i++) { 
    purchasedItems[i]->displayProdInfo(); //for each item in the cart, displayprodinfo is invoked
    totalCost += purchasedItems[i]->getPrice();  //for each item in the cart, getprice is invoked 
  }
  cout << "\n=======Cart Summary=======" << endl; //this will print out the final cart summary 
  cout << "Total amount of purchases: " << itemNum << endl;
  cout << "Total cost of purchases: $" << totalCost << endl;
  cout << "Average Cost: $" << fixed << setprecision(2) << totalCost/static_cast<float>(itemNum);
}

//function which will check if the amount of items is less than the max items allowed
bool Cart::isCartFull() {
  if (itemNum <= MAX_ITEMS) {
    return false;
  }
  return true; 
}