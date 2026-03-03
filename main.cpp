#include <vector>
#include <string>
#include <iostream>

#include "src\raining.hpp"

int main() {
  std::vector<std::string> businesses;
  std::string inputName;
  std::string userChoice;

  // Acceptance Criteria: Print a welcome message
  std::cout << "Welcome to the Local Business Directory Tracker!" << std::endl;

  while (true) {
    std::cout << "\nPlease enter a business name: ";
    std::getline(std::cin, inputName);

    // Add to vector, sort manually, and display results
    businesses.push_back(inputName);
    sortBusinesses(businesses);
    displayBusinesses(businesses);

    // Acceptance Criteria: User input for continuing
    std::cout << "\nWould you like to enter another business name? (y/Y/yes/Yes/ no): ";
    std::getline(std::cin, userChoice);

    if (!shouldContinue(userChoice)) {
      break; // Exit gracefully for any other input
    }
  }

  // Acceptance Criteria: Print a goodbye message
  std::cout << "\nThank you for using the directory. Goodbye!" << std::endl;

  return 0;
}