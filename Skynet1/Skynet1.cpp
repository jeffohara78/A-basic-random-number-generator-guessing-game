// Skynet1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
/*

Jeff O'Hara
Skynet project
Intro C++
A basic random number guessing program

*/
#include <iostream>
#include <cstdlib>
#include <ctime>

//Declare using standard namespace
using namespace std;

int main()
{//Declare all variables for the random search, number generator, number of tries
 //and the final prediction
    int searchGridLowNumber = 1;
    int searchGridHighNumber = 64;
    srand(static_cast<unsigned int>(time(0))); //code for seed RNG
    int secretNumber = rand() % 64 + 1;
    //This search algorithm looks at the number between the high and low guesses probabilities
    int targetLocationPrediction = ((searchGridHighNumber - searchGridLowNumber) / 2) + searchGridLowNumber;
    int tries = 0;

    //Program text
    cout << "Generate Random enemy location on an 8x8 grid...\n";
    cout << "The enemy is located at location #" << secretNumber << "on 8x8 grid with 1-64 sectors.\n";
    cout << "Skynet HK-Aerial Initializing software...\n";
    
    //Do while loop run to search using the algorithm
    do
    {
        //Increment tries to see the first "ping"
        ++tries;
        cout << "------------------------------------------\n";
        cout << "HK-Aerial radar sending out ping #" << tries << "\n";
        //initialize search algorithm for this cycle
        targetLocationPrediction = ((searchGridHighNumber - searchGridLowNumber) / 2) + searchGridLowNumber;
        //begin condition to see if guess is too high or too low
        if (targetLocationPrediction > secretNumber)
        {
            cout << "The target location prediction of " << targetLocationPrediction << " was higher than the actual enemy location of " << secretNumber;
            searchGridHighNumber = targetLocationPrediction; //assign the high number to this location
            cout << "The new searchGridHighNumber - " << searchGridHighNumber << "\n";
        }
        else if (targetLocationPrediction < secretNumber) //if too low
        {
            cout << "The target location prediction of " << targetLocationPrediction << " was lower than the actual enemy location of " << secretNumber;
            searchGridLowNumber = targetLocationPrediction;
            cout << "The new searchGridLowNumber -" << searchGridLowNumber << "\n";

        }
        else //set a winning condition
        {
            cout << "The enemy was hiding at location #" << secretNumber << "\n";
            cout << "Target was found at location #" << targetLocationPrediction << "\n";
            cout << "Skynet HK-Aerial software took " << tries << " predictions to find the enemy location on the grid size of 8x8 (64).\n";
        }

    } while (targetLocationPrediction != secretNumber); //set loop condition
    //return main() statement
    return 0;
    
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
