
#include <string>

class Dog {
    public:
    // Methods
    Dog();  // Plain, generic dog constructor
    Dog(std::string name);
    void bark (int loudness);
    std::string getName();
    void sniff (Dog doggie);

    private:
    // Data
    int legs[4];
    std::string coatColor;
    std::string coatLength; // "short", "long"
    std::string name;
    bool earsAreUp; 
};