#include "Cart.hpp"
#include <iostream> 
#include <string> 
#include <iomanip>
#include "Customer.hpp"

using namespace std;



//constructor for cart 
Cart::Cart() {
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
  try {
      if(isCartFull()) {//check if cart is full, if it is this will return false
        throw CartOverflowException(theProduct->getProdName() + " Prod ID: " + to_string(theProduct->getProdID()) + ", Max Items: " +     
        to_string(MAX_ITEMS));
  } 
  purchasedItems[itemNum] = theProduct; //sets value of array at index itemNum to theProduct
  itemNum++; //increases as a new item was added to cart
  customer->updateBalance(theProduct->getPrice());
  return true;
  } 
  catch(CartOverflowException e) {
    cerr << e.what() << endl; //exception caught here 
    return false; 
  }
}

//bool function which checks if item is within cart, if it is returns true and removes cart, if item is not present or cart is empty, returns false. 
bool Cart::removeItem(prod_id_t theProductID) {
  try {
    if(itemNum ==0) { //if the cart is empty, this will return false
      throw CartUnderflowException(" Cart is empty.");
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
  itemNum--; //once the item is at the end of the array the item num is decreased
  customer->updateBalance(-(purchasedItems[index]->getPrice()));
  return true; 
  
  } catch(CartUnderflowException e) {
    cerr << e.what() << endl; //exception caught here 
      return false; 
  }
}

//function will display the product info of each item in cart, and will also provide final summary 
void Cart::displayCart() {
  double totalCost =0.0; //this will be used to keep track of the total cost of items in the cart
  //cout << "Cart Owner: " << owner.firstName << " " << owner.lastName << endl;
  //loop iterates through array of product pointers
  for(int i=0; i<itemNum; i++) { 
    purchasedItems[i]->displayProdInfo(); //for each item in the cart, displayprodinfo is invoked
    totalCost += purchasedItems[i]->getPrice();  //for each item in the cart, getprice is invoked 
  }
  cout << "\n=======Cart Summary=======" << endl; //this will print out the final cart summary 
  cout << "Total amount of purchases: " << itemNum << endl;
  cout << "Total cost of purchases: $" << totalCost << endl;
  cout << "Average Cost: $" << fixed << setprecision(2) << totalCost/static_cast<double>(itemNum);
}

//function which will check if the amount of items is less than the max items allowed
bool Cart::isCartFull() {
  if (itemNum >= MAX_ITEMS) {
    return true;
  }
  return false; 
}

Customer* Cart::getCustomer() { //new getter whihc returns a customer pointer
  return customer; 
}

void Cart::setCustomer(Customer* theCustomer) { //setter which sets owner of cart.
  customer = theCustomer; 
}

std::ostream& operator<< (std::ostream& os, Cart&  aCart) { // << operator overloading
  aCart.displayCart(); 
  return os;
}

Cart& Cart::operator+ (Product& theProduct) { // + operator overloading
  addItem(&theProduct);
  return *this;
}

//handles overflow exception case
CartOverflowException::CartOverflowException(const string& message) : logic_error("Cart Overflow Exception: " + message) {}

//handles underflow exception
CartUnderflowException::CartUnderflowException(const string& message) : logic_error("Cart Underflow Exception: " + message) {}