#include "BookProduct.hpp"
#include <iostream> 
#include <string> 

using namespace std;

//default constructor
BookProduct::BookProduct() : Product(), author({"", ""}), pages(0) {}

//constructor which takes name, price, author and pages.
BookProduct::BookProduct(string aProdName, double aPrice, NameType anAuthor, int pageNum) : Product(aProdName, aPrice), author(anAuthor), pages(pageNum) {}

//getter function to get author name
NameType BookProduct::getAuthor() const {
  return author;
}

//getter function to get page numbers
int BookProduct::getPages() const {
  return pages;
}

//setter function to set author to new declared author
void BookProduct::setAuthor(NameType theAuthor) {
  author = theAuthor;
}

//setter function to set page num to new declared page nums.
void BookProduct::setPages(int newPages) {
  pages = newPages;
}

//overridden virtual function used to display product info both for general products (price, name, id) as well as information for only book products (author and pages)
void BookProduct::displayProdInfo() {
  cout << "\n" << "[" << getProdTypeStr() << "]" << endl;
  Product::displayProdInfo();
}

//overriden function that will display information only related to book products
void BookProduct::displayContentsInfo() {
  cout << "Author: " << author.firstName << " " << author.lastName << endl;
  cout << "Pages: " << pages << endl;
}