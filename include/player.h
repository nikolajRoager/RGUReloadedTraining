//
// Created by nikolaj on 9/2/25.
//

#ifndef ROYALGAMEOFURRELOADED_PLAYER_H
#define ROYALGAMEOFURRELOADED_PLAYER_H
#include <array>

#include "board.h"

class player {
    private:
    std::array<int16_t, 33*33> brain;

    public:

    [[nodiscard]] int getValue(const board& board) const;

    player();

    player(std::ifstream& brainFile);

    //Copies existing brain into this
    player(const std::array<int16_t, 33*33>& _brain) :brain(_brain) {};


    //Get a list of players, whose brains are direct neighbours of our brain
    [[nodiscard]] std::array<player,561> getNeighbours() const;


    void printBrain() const;

    ///Have the player choose which option they like best
    ///@param moves The list of possible moves (only the first numberMoves are considered)
    ///@param numberMoves how many moves there actually are
    [[nodiscard]] int ChooseMove (int playerNumber,int numberMoves, const std::array<board,7>& moves) const noexcept;


};

#endif //ROYALGAMEOFURRELOADED_PLAYER_H