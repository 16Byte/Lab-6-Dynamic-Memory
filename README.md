Objective:

    Practice dynamic memory allocation using new and delete in C++.

    Work with arrays of random values, compute averages, and practice pointer arithmetic.

    Gain experience in modular programming using header and implementation files.

    Learn to use command-line arguments and compile with a Makefile.

Step 1 – Setup files

Create the following files in your project folder(You project folder name should follow this format firstname_lastname_Lab6):

    main.cpp → Contains the main program and logic for averages.

    Functions.cpp → Contains function implementations.

    Functions.hpp → Contains function declarations (prototypes).

    Makefile → To compile your program.

Step 2 – Create header file (Functions.h)

    Declare the functions you will use:

        int* doManyRolls(int numRolls, int numSides); → generates random rolls.

        void printRolls(const int* rolls, int numRolls); → prints all rolls.

        float computeAverage(const int* rolls, int numRolls); → computes average of rolls.

Step 3 – Implement functions (Functions.cpp)

    doManyRolls()

        Dynamically allocate an array: int* rolls = new int[numRolls];

        Fill array with random numbers between 1 and numSides:
        rolls[i] = rand() % numSides + 1;

        Return the pointer to the array.

    printRolls()

        Print all values in the array. (Optional: print 20 values per line.)

    computeAverage()

        Compute sum of all array elements.

        Divide sum by number of elements to get average.

Step 4 – Implement main.cpp

    Command-line arguments:

        Check that the user entered two arguments: numRolls and numSides.

        Convert arguments to integers using std::atoi().

    Seed random number generator:
    srand(static_cast<unsigned int>(time(0)));

    Call doManyRolls() to get dynamically allocated array of rolls.

    Compute averages:

        Total average: all rolls

        First half average: first half of array

        Second half average: second half of array

        Use pointer arithmetic if desired: rolls + numRolls / 2

    Print results to the console.

    Free memory at the end using delete[] rolls;.

Step 5 – Create Makefile

    Compile your program with:
    make ./lab4 <numRolls> <numSides>

    Clean object files with:
    make clean

Step 6 – Test program

    Large number of rolls:
    ./lab6 1000000 20 # Average should be ~10.5

    Wide range rolls:
    ./lab6 20 1000000 # Values will vary widely

Step 7 – Submission

    Zip the folder containing (You project folder name should follow this format firstname_lastname_Lab):

        main.cpp

        Functions.cpp

        Functions.hpp

        Makefile

✅ Tips

    Always check if memory is freed.

    Use rand() correctly and seed it with srand(time(0)).

    Test with small numbers first to ensure correctness.

<img width="481" height="429" alt="image" src="https://github.com/user-attachments/assets/2808321c-1d7e-4cdf-9634-dfdcaa34c72c" />
