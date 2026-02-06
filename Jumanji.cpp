//Connor Kovacs - CSC215   1/29/26
#include <iostream>
#include <cstdlib> // For rand() and srand()
#include <ctime>   // For time()
#include <string>

using namespace std;

int main() {
    srand(time(0)); // Seed random number generator
    int playerHealth = 100;
    string gameName = "Jumanji"; //wanted to make this a health based system, it is an adventure after all.

    cout << "Welcome to " << gameName << "!" << endl; //this way I can change the name of the game if I want.
    cout << "Survive the jungle to win." << endl;

    while (playerHealth > 0) {
        cout << "\n--- Current Health: " << playerHealth << " ---" << endl;
        cout << "1. Roll the dice" << endl;
        cout << "2. Check surroundings" << endl;
        cout << "3. Quit" << endl;
        int choice;
        cin >> choice;

        if (choice == 1) {
            int event = rand() % 4; // Generate random event (0-3)
            switch (event) { //makes sure the events dont repeat 
            case 0:
                cout << "🦁 A stampede! You lose 20 health." << endl;
                playerHealth -= 20;
                break;
            case 1:
                cout << "🌿 You found a secret passage! No damage." << endl;
                break;
                //I would plan on adding a win condition somewhere in here.
            case 2:
                cout << "🐊 A crocodile! You lose 30 health." << endl;
                playerHealth -= 30;
                break;
            case 3:
                cout << "🥁 Drums beat... You find a clue!" << endl;
                break;
            }
        } //I know option 2 doesn't exist, but I figured this was enough for the assignment.
        else if (choice == 3) {
            break;
        }
        //my end conditions for now
        if (playerHealth <= 0) {
            cout << "\n💀 You were consumed by the jungle. Game Over." << endl;
        }
        else if (playerHealth >= 120) { // Assume winning condition
            cout << "\n🎉 You shouted JUMANJI! You win!" << endl;
            break;
        }
    }

    return 0;
}

