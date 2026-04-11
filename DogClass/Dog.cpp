#include <iostream>
#include "Dog.h"

Dog::Dog(){
    for(int i=0; i<4; i++){
        legs[i] = i+1;
    }
    coatColor = "Yellow";
    coatLength = "Short";
    name = "Dog";
    earsAreUp = false;
};  

Dog::Dog(std::string my_name){
    for(int i=0; i<4; i++){
        legs[i] = i+1;
    }
    coatColor = "Yellow";
    coatLength = "Short";
    name = my_name;
    earsAreUp = false; 
}

void Dog::bark (int loudness){
    std::cout << name << " barked at loudness " << loudness << "!" << std::endl;
};

std::string Dog::getName(){
    return name;
};

void Dog::sniff (Dog doggie){
  std::cout << name << " sniffed " << doggie.name << "." << std::endl;
};