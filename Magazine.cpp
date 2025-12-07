#include "Magazine.h"
#include <iostream>

// TODO: Implement the Constructor
// Hint: Remember to call the PrintedMedia constructor using : PrintedMedia(t, p)
Magazine::Magazine(std::string t, double p, std::string m, int n): PrintedMedia(t, p), month(m), issueNum(n) {};


// TODO: Implement printDetails()
// Hint: Mimic the output style of the Book class
void Magazine::printDetails() {
    std::cout << "Type: MAGAZINE" << std::endl;
    std::cout << "Title: " << title << " | Price: $" << price << std::endl;
    std::cout << "Month: " << month << " | IssueNumber: " << issueNum << std::endl;
    std::cout << "-----------------------------" << std::endl;
}