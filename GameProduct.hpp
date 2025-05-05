#ifndef GAMEPRODUCT_HPP
#define GAMEPRODUCT_HPP

#include "Product.hpp"

enum ConsoleType {Xbox, PlayStation, Nintendo}; //define enum for console type
string enumToStr(ConsoleType console);

class GameProduct : public Product {

  private: 
    string version;
    ConsoleType console; 
  public: 
    GameProduct();
    GameProduct(string aProdName, double aPrice, ConsoleType aConsole);
    ConsoleType getConsole() const;
    string getVersion() const;
    void setConsole(ConsoleType newConsole);
    void setVersion(string newVersion);
    string getProdTypeStr() override;
    void displayProdInfo() override;
    void displayContentsInfo() override; 

};

#endif