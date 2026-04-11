#include "Dog.h"
#include <vector>

int main(int argc, char **argv){
    // Create our dogs: Sammy, Bam Bam, Summer, Lucy, Mira, Lily
    // std::vector<Dog> dogs;
    Dog Sammy{"Sammy"};
    Dog BamBam{"Bam Bam"};
    Dog Summer{"Summer"};
    Dog Lucy{"Lucy"};
    Dog Mira{"Mira"};
    Dog Lily{"Lily"};

    Sammy.sniff(BamBam);
    Sammy.bark(5);
    Lucy.bark(3);

    return(0); // Exit success
}