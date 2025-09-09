//
// Created by nikolaj on 9/9/25.
//

#ifndef RGURELOADEDTRAINING_PLAYGAMES_H
#define RGURELOADEDTRAINING_PLAYGAMES_H
#include "player.h"

///play a number of games, alternating who starts of the two players
///This function is single threaded!
///@param games The number of games to play, should be even so we can alternate
///@param playerA the one player, the player's may refer to the same object (but why would you do that!?)
///@param playerB the other player, the player's may refer to the same object (but why would you do that!?)
///@param thread_seed a unique seed per thread, used to generate the random seed, MAKE SURE NO THREAD SHARES SEED!
///@return The number of time player A won
int playGames(int games, player& playerA, player& playerB, int thread_seed);

#endif //RGURELOADEDTRAINING_PLAYGAMES_H