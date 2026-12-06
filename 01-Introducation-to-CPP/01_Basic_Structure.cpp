/*
 * Topic: Computer Fundamentals & Programming Concepts
 * Concept: How a computer allocates memory (in bytes) for basic data
 * Description: Demonstrates the connection between C++ code and computer hardware memory
 *              using the built-in sizeof() operator.
 */

#include <iostream>
using namespace std;

int main() {
    cout << "--- Computer Memory Allocation Overview ---" << endl;
    
    // Showing how much RAM (in bytes) different data consumes on this machine
    cout << "Size of Character (1 letter): " << sizeof(char) << " byte" << endl;
    cout << "Size of Integer (Whole number): " << sizeof(int) << " bytes" << endl;
    cout << "Size of Float (Decimal): " << sizeof(float) << " bytes" << endl;
    cout << "Size of Double (Large Decimal): " << sizeof(double) << " bytes" << endl;

    return 0;
}
