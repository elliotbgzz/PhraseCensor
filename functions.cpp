#include <vector>
#include <string>
#include <iostream>
std::string phraseInput() { //Takes phrase input from user and stores it
  std::string phrase;
  std::cout << "Introduce the phrase you want to censor words in: ";
  std::getline(std::cin, phrase);  // lee la línea completa
  return phrase;
}


std::vector<std::string> censoredInput(){ //Function with menus for the user to input words he wants to censor
  std::string censoredWord;
  std::string newWord;
  char anotherWord;
  char anotherModify;
  char rewriteWord;                                     //All the variables needed
  std::vector<std::string> censoredWordsList;
  bool addingWords = true;
  bool inMenuLoop = true;
  bool rewritingWords = true;
  int indexToModify;

  while (addingWords) { //Loop for adding words
    inMenuLoop = true;
    std::cout << "Enter the word you want to censor: ";
    std::getline(std::cin >> std::ws, censoredWord);
    censoredWordsList.push_back(censoredWord);
    while (inMenuLoop) {  //Loop for the add another word menu
      std::cout << "Do you want to add another word? (y/n): ";
      std::cin >> anotherWord;
      if (anotherWord == 'n'){
        addingWords = false;
        inMenuLoop = false;
      }
      else if (anotherWord == 'y'){
        inMenuLoop = false;
      }
      else {std::cout << "Invalid Option\n";};
      }
  }
  std::cout << "Are the words correct?\n";
  for (int i = 0; i < censoredWordsList.size(); i++) { //Loop for displaying Words with their index inside of censoredWordsList
    std::cout << "Index: " << i << " Word: " << censoredWordsList[i] << "\n";
  }
  std::cout << "Do you want to modify any word?(y/n): ";
  std::cin >> rewriteWord;
  if (rewriteWord == 'y') {
    while (rewritingWords) {  //Loop for rewritingWords in case of mistake o change in opinion
      std::cout << "Index to modify: ";
      std::cin >> indexToModify;
      if (indexToModify >= 0 || indexToModify < censoredWordsList.size()) {
        std::cout << "New word: ";
        std::cin >> newWord;
        censoredWordsList[indexToModify] =  newWord;
      }
      else {std::cout << "Option not available";};
      inMenuLoop = true;
      while (inMenuLoop) { //Reuses the inMenuLoop for the Modify another word menu
        std::cout << "Modify another word?(y/n): ";
        std::cin >> anotherModify;
        if (anotherModify == 'y') {
          inMenuLoop = false;
        }
        else if (anotherModify == 'n') {
          rewritingWords = false;
          inMenuLoop = false;
        }
        else {std::cout << "Option no available";};
      }
    }
  }
  for (int i = 0; i < censoredWordsList.size(); i++) { //Displays the final censored word list
    std::cout << "Final word list: \n";
    std::cout << "Index: " << i << " Word: " << censoredWordsList[i] << "\n";
  };
  return censoredWordsList;
}


void bleep(std::string &phrase, std::vector<std::string> const &censoredWordsList){ //changes the words ment to be censored with *
  for (size_t i = 0; i < phrase.size(); i++) {
      for (size_t j = 0; j < censoredWordsList.size(); j++) {
          const std::string &word = censoredWordsList[j];
          if (i + word.size() <= phrase.size()) {
              bool match = true;
              for (size_t k = 0; k < word.size(); k++) {
                  if (phrase[i + k] != word[k]) {
                      match = false;
                      break;
                  }
              }
              if (match) {
                  for (size_t k = 0; k < word.size(); k++)
                      phrase[i + k] = '*';
              }
          }
      }
  }

}