#include "Functions.hpp"
#include <iostream>
#include <cstdlib>

using namespace std;

int* doManyRolls(int numRolls, int numSides) {
    // Dynamically allocate array
    int* rolls = new int[numRolls];
    
    // Fill array with random numbers between 1 and numSides
    for (int i = 0; i < numRolls; i++) {
        rolls[i] = rand() % numSides + 1;
    }
    
    return rolls;
}

void printRolls(const int* rolls, int numRolls) {
    for (int i = 0; i < numRolls; i++) {
        cout << rolls[i] << " ";
        
        // Print newline after every 20 values
        if ((i + 1) % 20 == 0) {
            cout << endl;
        }
    }
    
    // Print final newline if needed
    if (numRolls % 20 != 0) {
        cout << endl;
    }
}

float computeAverage(const int* rolls, int numRolls) {
    if (numRolls == 0) {
        return 0.0f;
    }
    
    // Compute sum
    long long sum = 0;
    for (int i = 0; i < numRolls; i++) {
        sum += rolls[i];
    }
    
    // Return average
    return static_cast<float>(sum) / numRolls;
}
