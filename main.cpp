#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Functions.hpp"

using namespace std;

int main(int argc, char* argv[]) {
    // Check command-line arguments
    if (argc != 3) {
        cerr << "Usage: " << argv[0] << " <numRolls> <numSides>" << endl;
        return 1;
    }
    
    // Convert arguments to integers
    int numRolls = atoi(argv[1]);
    int numSides = atoi(argv[2]);

    if (numRolls > 100)
    {
        cout << "Too many roles, please reduce your rolls to something less than 100" << endl;
        return 1;
    }
    
    if (numRolls <= 0 || numSides <= 0) {
        cerr << "Error: numRolls and numSides must be positive integers." << endl;
        return 1;
    }
    
    // Seed random number generator
    srand(static_cast<unsigned int>(time(0)));
    
    cout << "Rolling " << numRolls << " dice with " << numSides << " sides each..." << endl;
    cout << endl;
    
    // Generate rolls using dynamic memory allocation
    int* rolls = doManyRolls(numRolls, numSides);
    
    // Print rolls if the number is reasonable (not too many)
    if (numRolls <= 100) {
        cout << "All rolls:" << endl;
        printRolls(rolls, numRolls);
        cout << endl;
    }
    
    // Compute and print total average
    float totalAverage = computeAverage(rolls, numRolls);
    cout << "Total average: " << totalAverage << endl;
    
    // Compute and print first half average
    int firstHalfSize = numRolls / 2;
    float firstHalfAverage = computeAverage(rolls, firstHalfSize);
    cout << "First half average (first " << firstHalfSize << " rolls): " << firstHalfAverage << endl;
    
    // Compute and print second half average using pointer arithmetic
    int secondHalfSize = numRolls - firstHalfSize;
    float secondHalfAverage = computeAverage(rolls + firstHalfSize, secondHalfSize);
    cout << "Second half average (last " << secondHalfSize << " rolls): " << secondHalfAverage << endl;
    
    // Free dynamically allocated memory
    delete[] rolls;
    
    cout << endl;
    cout << "Memory successfully freed." << endl;
    
    return 0;
}
