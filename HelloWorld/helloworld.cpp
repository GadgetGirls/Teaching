#include <iostream>
#include <stdexcept>
#include <string>

/* Functions look like:

return_type function_name( arguments ...){
    code code code;
}

*/

// Namespaces are a way to keep same-named variables from being confused 
// with each other
namespace phil {
    std::string hello = "Buenos dias!";
}

namespace josephine {
    std::string hello = "Bonjour!";
}

// main() is the function that runs the program
int main(){
    try {
        std::cout << phil::hello << std::endl;
        std::cout << josephine::hello << "\n";
    } catch (std::runtime_error) {
        return 1; // Failure!
    }
    return 0; // Success
}