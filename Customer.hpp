#ifndef CUSTOMER_HPP
#define CUSTOMER_HPP

#include "Cart.hpp"

class Customer {

  private:
    NameType name; 
    string email;
    double balance;
    Cart &cart; 

  public: 
    Customer(Cart& theCart);
    Customer(NameType theName, Cart& theCart);
    NameType getName() const;
    string getEmail() const; 
    double getBalance() const; 
    Cart getCart() const; 
    void setCart(Cart aCart);
    void setEmail(string newEmail);
    void displayCustomerReport();
    void updateBalance(double delta);

};




#endif