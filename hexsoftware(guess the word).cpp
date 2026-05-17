#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    string words[] = { "apple", "computer", "program", "school", "gaming" };
    int totalWords = 5;

    srand(time(0));
    string secretWord = words[rand() % totalWords];

    string guessedWord = "";

    for (int i = 0; i < secretWord.length(); i++)
    {
        guessedWord += "_";
    }

    int attempts = 6;
    char guess;
    bool found;

    cout << "===== GUESS THE WORD GAME =====" << endl;

    while (attempts > 0 && guessedWord != secretWord)
    {
        cout << "\nWord: " << guessedWord << endl;
        cout << "Attempts Left: " << attempts << endl;

        cout << "Enter a letter: ";
        cin >> guess;

        found = false;

        for (int i = 0; i < secretWord.length(); i++)
        {
            if (secretWord[i] == guess)
            {
                guessedWord[i] = guess;
                found = true;
            }
        }

        if (found)
        {
            cout << "Correct Guess!" << endl;
        }
        else
        {
            cout << "Wrong Guess!" << endl;
            attempts--;
        }
    }

    if (guessedWord == secretWord)
    {
        cout << "\nCongratulations! You guessed the word: "
            << secretWord << endl;
    }
    else
    {
        cout << "\nGame Over!" << endl;
        cout << "The correct word was: " << secretWord << endl;
    }

    return 0;
}