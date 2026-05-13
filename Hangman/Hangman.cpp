#include <iostream>
#include <string>
#include <ctime>
#include <cstdlib>

using namespace std;

class HangmanGame {
private:
    string secretWord;
    string currentGuess;
    int remainingChances;
    
    (Static Array)
    string wordList[10] = {
        "doctor", "engineer", "palestine", "orange", 
        "teacher", "airport", "egypt", "programer", 
        "lion", "pizza"
    };

public:
    HangmanGame() {
        srand(time(0));
        
        secretWord = wordList[rand() % 10];
        remainingChances = 10;
        
        
        currentGuess = "";
        for(int i = 0; i < secretWord.length(); i++) {
            currentGuess += "-";
        }
    }

    void play() {
        cout << "[----------------------- Guess the Word -------------------]" << endl;
        cout << "Hint: Jobs, Places, Fruits, or Countries" << endl;

        while (remainingChances > 0 && currentGuess != secretWord) {
            cout << "\nWord: " << currentGuess << endl;
            cout << "Remaining Chances: " << remainingChances << endl;
            cout << "Enter a letter: ";
            
            char letter;
            cin >> letter;

            if (!checkLetter(letter)) {
                remainingChances--;
                cout << "Wrong guess!" << endl;
            } else {
                cout << "Correct!" << endl;
            }
        }

        displayResult();
    }

private:

    bool checkLetter(char letter) {
        bool found = false;
        for (int i = 0; i < secretWord.length(); i++) {
            if (secretWord[i] == letter) {
                currentGuess[i] = letter; 
                found = true;
            }
        }
        return found;
    }

    void displayResult() {
        if (currentGuess == secretWord) {
            cout << "\nCongratulations! You won! The word was: " << secretWord << endl;
        } else {
            cout << "\nGame Over! You lost. The word was: " << secretWord << endl;
        }
        cout << "Press Enter to exit.";
        cin.ignore();
        cin.get();
    }
};

int main() {
    HangmanGame game;
    game.play();
    return 0;
}