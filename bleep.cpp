#include <iostream>
#include <string>
#include "functions.h"

int main(){
    std::string word = "broccoli";
    std::string phrase = phraseInput();
    std::vector<std::string> censoredWordsList = censoredInput();
    bleep(phrase, censoredWordsList);
    std::cout << "The phrase censored:\n";
    std::cout << phrase << "\n";
}
