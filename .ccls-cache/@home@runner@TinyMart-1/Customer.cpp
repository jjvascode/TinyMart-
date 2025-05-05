#include "Customer.hpp"
#include <iostream> 
#include <string> 

using namespace std;

//default constructor
    Customer::Customer(Cart& theCart) : cart(theCart) {
      cart.setCustomer(this);
    }


    //constructor for customer
    Customer::Customer(NameType theName, Cart& theCart) : name(theName), cart(theCart) {
      cart.setCustomer(this);
      balance = 0;
    }

//simple getter and setter functions
    NameType Customer::getName() const {
      return name;
    }
    string Customer::getEmail() const {
      return email;
    } 

    double Customer::getBalance() const {
      return balance; 
    } 

    Cart Customer::getCart() const {
      return cart;
    }

    void Customer::setCart(Cart aCart) {
      cart = aCart;
    }

    void Customer::setEmail(string newEmail) {
      email = newEmail;
    }

//this function will display customer info, and will also display the information of the cart.
    void Customer::displayCustomerReport() {
      cout << "Name: " << name.firstName << " " << name.lastName << endl; 
      cout << "Email: " << email << endl; 
      cout << "Balance: $" << balance << endl;
      cout << "Cart Information: \n" << cart << endl;
      
    }

//updates customer balance, invoked by additem and remove item in the cart class. 
    void Customer::updateBalance(double delta) {
      balance = balance + delta; 
    }

