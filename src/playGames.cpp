//
// Created by nikolaj on 9/9/25.
//

#include "playGames.h"

#include <chrono>
#include <random>

#include "playGame.h"

int playGames(int games, player& playerA, player& playerB, int thread_seed) {

    //Generate a unique random seed, even if this thread is launched at the same time as the other threads this should be unique
    std::random_device rd;
    std::default_random_engine gen(rd() ^ (thread_seed+ std::chrono::system_clock::now().time_since_epoch().count()));

    int player1Wins=0;

    for (int i = 0; i < games/2; ++i) {
        int turn=0;

        if ( playGame(false,{playerA,playerB},gen,turn)) {
            ++player1Wins;
        }
        turn=0;

        if ( !playGame(false,{playerB,playerA},gen,turn)) {
            ++player1Wins;
        }
    }

    return player1Wins;
}