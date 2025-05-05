#include "GameProduct.hpp"
#include <iostream> 
#include <string> 
#include <iomanip>

using namespace std;

//default constructor
GameProduct::GameProduct() : Product(), console(){}

//constructor non-default 
GameProduct::GameProduct(string aProdName, double aPrice, ConsoleType aConsole) : Product(aProdName, aPrice), console(aConsole) {}

//setter and getter functions
ConsoleType GameProduct::getConsole() const {
  return console;
}

string GameProduct::getVersion() const {
  return version;
}

void GameProduct::setConsole(ConsoleType newConsole) {
  console = newConsole;
}

void GameProduct::setVersion(string newVersion) {
  version = newVersion;
}

string GameProduct::getProdTypeStr() {
  string type;
  type = "Game";
  return type; 
}

void GameProduct::displayProdInfo() {
  cout << "\n" << "[" << getProdTypeStr() << "]" << endl;
  Product::displayProdInfo();
}

void GameProduct::displayContentsInfo() {
  cout << "Console: " << enumToStr(console) << endl;
  cout << "Version: " << version << endl;
}

//converts enum to string 
string enumToStr(ConsoleType console) {
  string theConsole;
  switch(console) {
    case ConsoleType::Xbox:
      theConsole = "Xbox";
      break;
    case ConsoleType::PlayStation:
      theConsole = "PlayStation";
      break;
    case ConsoleType::Nintendo:
      theConsole = "Nintendo";
      break;
  }
  return theConsole; //returns the string
}