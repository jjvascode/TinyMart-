#ifndef CART_HPP
#define CART_HPP
#include "Product.hpp"
#include <stdexcept> 

//class declaration for cart class

class Customer; 
class Cart {

  private: 

    static const int MAX_ITEMS=7;
    int itemNum;
    NameType owner; 
    Product* purchasedItems[MAX_ITEMS];
    bool isCartFull();
    Customer *customer; 
    
    
  public: 

    Cart();
    int getItemNum() const;
    NameType getOwnerName() const;
    void setItemNum(int newItems); 
    void setOwnerName(NameType newOwner);
    bool addItem(Product* theProduct);
    bool removeItem(prod_id_t theProductID);
    void displayCart();
    Customer* getCustomer();
    void setCustomer(Customer* theCustomer);
    friend std::ostream& operator<< (std::ostream& os, Cart&  aCart); 
    Cart& operator+ (Product& theProduct);

};

class CartOverflowException : public logic_error { //oveflow exception handling 
  public: 
    CartOverflowException(const string& message ="");
};

class CartUnderflowException : public logic_error { //underflow excpetion handling 
  public: 
    CartUnderflowException(const string& message ="");
};


#endif