#include "raining.hpp"
#include <iostream>
#include <vector>
#include <string>

void sortBusinesses(std::vector<std::string>& list) {
   // Selection Sort: A manual sorting algorithm
   for (size_t i = 0; i < list.size(); ++i) {
      size_t minIndex = i;

      // Find the alphabetically "smallest" string in the remaining list
      for (size_t j = i + 1; j < list.size(); ++j) {
         if (list[j] < list[minIndex]) {
            minIndex = j;
         }
      }

      // Swap the found minimum element with the first element of the unsorted part
      if (minIndex != i) {
         std::string temp = list[i];
         list[i] = list[minIndex];
         list[minIndex] = temp;
      }
   }
}

void displayBusinesses(const std::vector<std::string>& list) {
   std::cout << "\n--- Current Sorted Business List ---" << std::endl;
   for (size_t i = 0; i < list.size(); ++i) {
      std::cout << "- " << list[i] << std::endl;
   }
}

bool shouldContinue(std::string choice) {
   // Acceptance Criteria: Case-sensitive check for "y", "Y", "yes", or "Yes"
   return (choice == "y" || choice == "Y" || choice == "yes" || choice == "Yes");
}
