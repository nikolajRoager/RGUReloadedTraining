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
    bool player0isBot = true;
    bool player1isBot = true;

    std::cout << "Hello, World!, let us play a game" << std::endl;

    //Open the initial brain file
    std::ifstream brainFile ("brain.txt");

    if (!brainFile.is_open()) {
        std::cerr << "Can't open brain.txt; you should execute the program from the folder where it exists" << std::endl;
        return 1;
    }

    //The people who will play this game
    std::array<player,2> players = {player(0,player0isBot,brainFile),player(1,player1isBot,brainFile)};

    int player1Wins = playGames(1000,players[0],players[1],1);

    std::cout << "Player 1 wins: "<<player1Wins<<"/1000"<< std::endl;

    /*
    {
        int repeats = 1000;
        int totalTurns = 0;
        int player1Wins = 0;

        const auto start = std::chrono::high_resolution_clock::now();
        for (int i = 0; i < repeats; ++i) {
            int turn=0;

            if ( playGame(false,players,generator,turn)) {
                ++player1Wins;
            }
            totalTurns+=turn;
        }
        const auto stop= std::chrono::high_resolution_clock::now();
        const auto duration = stop-start;

        std::cout << "Player 1 won "<<player1Wins<<"/"<<repeats<<" games, average number of turns was "<<totalTurns/repeats<<" turns and average duration was "<<(duration_cast<std::chrono::nanoseconds>(duration)).count()/repeats<<" ns"<< std::endl;
    }
    */
    return 0;
}
