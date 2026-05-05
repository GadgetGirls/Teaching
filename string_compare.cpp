#include <array>
#include <iostream>
#include <vector>

int main(){
    std::array<std::string, 6> string_array = {{"Welcome", "to", "the", "house", "of", "fun"}};

    // C-style for loop
    for(int i=0; i < string_array.size(); i++){
        std::cout << string_array[i] << " ";
    }
    std::cout << "\n";

    // C++ ranged/iterator for loop
    for (auto i : string_array){
        std::cout << i << " ";
    }
    std::cout << "\n";

    std::vector<std::string> string_vector = {"Mary", "had", "had", "had", "a", "little", "little", "lamb"};
    std::cout << "Starting string vector is: \n";
    for (auto i : string_vector){
        std::cout << i << " ";
    }
    std::cout << "\n";

    // Loop through the lyrics and remove repeated words
    std::string last_it = "";
    for (std::vector<std::string>::iterator it = string_vector.begin(); it != string_vector.end();){
        if (*it == last_it){
            it = string_vector.erase(it);
        } else {
            last_it = *it;
            ++it;
        }
    }

    for (auto i : string_vector){
        std::cout << i << " ";
    }
    std::cout << "\n";

    return 0;
}