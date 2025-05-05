##### Name: Juan Vasquez
##### Student ID: 105978330
##### Class: CSCI 2312 Section 02
##### Due Date: May 07, 2023
---
# Read Me   

### Description of Program
---
1. Various types of products are insantiated at the start of the program, the breakdown of this is 3 Audio Prodcuts, 2 Movie Products and 2 Book Products(1 EBook and 1 Paper Book) and 1 Game Product.
2. Once these products are insansiated setter functions are called to set certain variables such as review rate, and in some cases genre or rating (Audio and Video products repectivelly).
3. After all of the various products are created and values are properly set pointers are created each one referencing a different product.
4. A cart product is then created and functions are called to add each of the pointers to an array of Product pointers. These items are then added and using a new function call two of them are removed from the cart, this is done using the product IDs of the two products. Once only the final five products are left within the cart, a display function is called which then shows the information of each of the products present within the cart such as name, price, artist/author/director, review rate and other pieces of information unique to each type of product. Along with individual product information the program will also show a summary of the cart, showing the amount of items, the cost and the average price of each item.
-----
### Source Files
---
### Name: main.cpp
  - This is the driver program where the various products are created, where the cart is made and where the functions to add, remove and display the cart information are invoked.
### Name: Product.hpp
  - This is header file for the abstract Product class from which all other classes inherit from. This also contains the NameType struct used for instantiating products. 
### Name: Product.cpp
  - This is the file where the functions are all implemented, both class member functions (private and public) as well as the helper functions. These functions handle everything from setting, getting as well as displaying info. 
  - ### Name: AudioProduct.hpp
  - This is header file which contains the protoype for helper functions, as well as class specific private and public member variables and functions.
### Name: AudioProduct.cpp
 - This is the file where the functions are all implemented, both class member functions (private and public) as well as the helper functions. These functions handle everything from setting, getting as well as displaying info. 
  - ### Name: VideoProduct.hpp
  - This is header file which contains the protoype for helper functions, the Video Product class along with the private and public member variables and functions
### Name: VideoProduct.cpp
 - This is the file where the functions are all implemented, both class member functions (private and public) as well as the helper functions. These functions handle everything from setting, getting as well as displaying info. 
  - ### Name: BookProduct.hpp
  - This is header file which contains the protoype for the abstract Book class, along with containing the private and public member variables.
### Name: BookProduct.cpp
 - This is the file where the functions are all implemented, both class member functions (private and public) as well as the helper functions. These functions handle everything from setting, getting as well as displaying info. 
  - ### Name: EBookProduct.hpp
  - This is header file which contains the EBook Product class along with all its private and public member variables and functions. 
### Name: EBookProduct.cpp
 - This is the file where the functions are all implemented, both class member functions (private and public) as well as the helper functions. These functions handle everything from setting, getting as well as displaying info. 
  - ### Name: PaperBookProduct.hpp
  - This is header file which contains the protoype for the PaperBook Class along with all its private and public member variables and functions.
### Name: PaperBookProduct.cpp
 - This is the file where the functions are all implemented, both class member functions (private and public) as well as the helper functions. These functions handle everything from setting, getting as well as displaying info.
#### Name: GameProduct.hpp
- This is header file which contains the protoype for the GameProduct Class along with all its private and public member variables and functions.
#### Name: GameProduct.cpp
 - This is the file where the functions are all implemented, both class member functions (private and public) as well as the helper functions. These functions handle everything from setting, getting as well as displaying info.
#### Name: Customer.hpp
- This is header file which contains the protoype for the Customer Class along with all its private and public member variables and functions.
#### Name: Customer.cpp
 - This is the file where the functions are all implemented, both class member functions (private and public) as well as the helper functions. These functions handle everything from setting, getting as well as displaying info.
---
### Circumstances of the program
---
#### Program was run successfully using a provided example of test data. This allowed for the creation of each product to be tested as well as the use of various member functions. This also allowed for the testing of inheritance within a class hierarchy 
---
### How to run the program
---
1. Access the programs replit link which will provide access to the main driver function as well as all needed header files and implementation files. This would then allow for the program to be run and tested. 