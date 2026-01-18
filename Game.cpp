#include "Game.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

//konstruktorissa
Game::Game(int maxNumber)
{
    this->maxNumber = maxNumber; // max. luku tallennetaan
    guesses = 0;                 // aluksi arvausten määrä 0..

    cout << "[DEBUG] Pelin konstruktori kutsuttu, maksimiarvo = " << maxNumber << endl;

    // arvotaan luku väliltä 1 - max. luku
    srand(time(NULL));
    randomNumber = rand() % maxNumber + 1;

    cout << "[DEBUG] Arvottu luku: " << randomNumber << endl;
}

// play -funktio
void Game::play()
{
    int userGuess = 0;

    cout << "[DEBUG] play() aloitetaan" << endl;
    cout << "Arvaa luku väliltä 1 - " << maxNumber << endl;

    while (userGuess != randomNumber)
    {
        cout << "Syota arvauksesi: ";
        cin >> userGuess;   // käyttäjän syöte
        guesses++;           // lisätään arvausten määrää

        if (userGuess < randomNumber)
        {
            cout << "Liian pieni.." << endl;
            cout << "[DEBUG] arvauksesi = " << userGuess << endl;
        }
        else if (userGuess > randomNumber)
        {
            cout << "Liian suuri.." << endl;
            cout << "[DEBUG] arvauksesi = " << userGuess << endl;
        }
    }

    cout << "[DEBUG] play() päättyi" << endl;

    printGameResult(); //lopussa tulostetaan tulos
}

//printGameResult
void Game::printGameResult()
{
    cout << "[DEBUG] printGameResult() kutsuttu" << endl;
    cout << "Oikea luku oli " << randomNumber << endl;
    cout << "Arvasit sen " << guesses << " yrityksellä." << endl;
}
