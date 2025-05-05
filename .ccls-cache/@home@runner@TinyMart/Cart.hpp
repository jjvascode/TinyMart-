#ifndef CART_HPP
#define CART_HPP
#include "Product.hpp"

//class declaration for cart class
class Cart {

  private: 

    static const int MAX_ITEMS=7;
    int itemNum;
    NameType owner; 
    Product* purchasedItems[MAX_ITEMS];
    bool isCartFull();
    
  public: 

    Cart(NameType theOwner);
    int getItemNum() const;
    NameType getOwnerName() const;
    void setItemNum(int newItems); 
    void setOwnerName(NameType newOwner);
    bool addItem(Product* theProduct);
    bool removeItem(prod_id_t theProductID);
    void displayCart();

};

#endif