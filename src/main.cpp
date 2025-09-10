#include <chrono>
#include <fstream>
#include <iostream>
#include <random>

#include "board.h"
#include "player.h"
#include "playGame.h"
#include "playGames.h"


int main() {

    bool graphics = false;

    std::cout << "Hello, World!, let us play a game" << std::endl;

    //Open the initial brain file
    std::ifstream brainFile ("brain.txt");

    if (!brainFile.is_open()) {
        std::cerr << "Can't open brain.txt; you should execute the program from the folder where it exists" << std::endl;
        return 1;
    }

    //The people who will play this game
    std::array<player,2> players = {player(brainFile),player(brainFile)};

    int player1Wins = playGames(10000,players[0],players[1],1);

    auto newplayers = players[0].getNeighbours();

    std::cout << "Player 1 wins: "<<player1Wins<<"/10000"<< std::endl;


    return 0;
}