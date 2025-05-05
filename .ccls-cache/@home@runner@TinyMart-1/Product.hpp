#ifndef PRODUCT_HPP
#define PRODUCT_HPP

#include <iostream> 
#include <string>
using namespace std;

struct NameType {
  string firstName;
  string lastName; 
};

typedef int prod_id_t; //typedef an int named prod_id_t

//abstract product base class. 
class Product {

  private: 
    int productID; 
    string productName; 
    double price; 
    float reviewRate; 
    static prod_id_t nextID;
    static prod_id_t createNewID();

  public: 
    Product();
    Product(string aProdName, double aPrice);
    prod_id_t getProdID() const;
    string getProdName() const;
    double getPrice() const;
    float getReviewRate() const;
    void setProdID(prod_id_t theID);
    void setProdName(string newName);
    void setPrice(double newPrice);
    void setReviewRate(float newRate);
    virtual string getProdTypeStr()=0;
    virtual void displayContentsInfo()=0;
    virtual void displayProdInfo();
    friend std::ostream& operator<< (std::ostream& os, Product&  aProduct);
}; 

#endif