//
// Created by Nikolaj Christensen on 06/09/2025.
//

#include "playGame.h"

#include <chrono>
#include <iostream>

bool playGame(std::array<player,2> players, std::default_random_engine &randomEngine, int& turn) {

    std::uniform_int_distribution<int> dice(0, 1);

    //The current state of the game
    board game;

    //What the game could look like in the future
    //7 is the max number of moves each turn, in practice there will most often be 3
    //Allocating this as a workspace ahead of time speeds up calculations
    //Another variable will tell us how many of the 7 future games are actually for this turn
    //We could use an inplace_vector, but that is a c++26 feature
    std::array<board,7> futureGames;

    turn=0;

    int repeats = 100000;

    while (!game.gameOver()) {

        int roll = dice(randomEngine)+dice(randomEngine)+dice(randomEngine)+dice(randomEngine);

        //Update future games, and get number of possible moves
        int legalMoves = game.getFutureGames(futureGames,roll);

        //Ask the player whose turn it is to pick their preferred move
        int nextMove = players[game.whoseTurn()].ChooseMove(game.whoseTurn(),legalMoves,futureGames);

        //This functions as a quit command, used by human players
        if (nextMove==-1)
            break;

        game = futureGames[nextMove];
        ++turn;
    }

    return game.player1win();
}

