#include <iostream>
#include <string>

int main(){
    std::string hello = "Hello World";

    std::cout << hello << "\n";

    std::string* address_of_hello = &hello;

    std::cout << "The address of hello is " << address_of_hello << "\n";
    std::cout << *address_of_hello << "\n";
};



