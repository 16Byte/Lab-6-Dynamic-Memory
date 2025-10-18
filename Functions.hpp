#ifndef FUNCTIONS_HPP
#define FUNCTIONS_HPP

/**
 * Generates an array of random dice rolls
 * 
 * Precondition: numRolls > 0, numSides > 0, rand() has been seeded with srand()
 * Postcondition: A dynamically allocated array is created and filled with random values
 * 
 * @param numRolls - The number of dice rolls to simulate
 * @param numSides - The number of sides on each die (values will be 1 to numSides)
 * @return Pointer to dynamically allocated array of integers (must be freed with delete[])
 */
int* doManyRolls(int numRolls, int numSides);

/**
 * Prints all rolls in the array to standard output
 * 
 * Precondition: rolls points to valid array with at least numRolls elements
 * Postcondition: All values are printed to console (20 values per line)
 * 
 * @param rolls - Pointer to array of dice roll values
 * @param numRolls - The number of elements in the rolls array
 * @return void
 */
void printRolls(const int* rolls, int numRolls);

/**
 * Computes the average of all rolls in the array
 * 
 * Precondition: rolls points to valid array with at least numRolls elements
 * Postcondition: The average value is calculated and returned
 * 
 * @param rolls - Pointer to array of dice roll values
 * @param numRolls - The number of elements in the rolls array
 * @return The average value of all rolls as a float
 */
float computeAverage(const int* rolls, int numRolls);

#endif // FUNCTIONS_HPP
