#ifndef DECK_H
#define DECK_H
#include <vector>
#include "Model/card.h"

namespace Deck {
    class Deck
    {
    private:
        std::vector<Card::Card> deck;
    public:
        Deck();

        inline std::vector<Card::Card> getDeck(){
            return deck;
        }

        void shuffle();

        Card::Card pop();
    };
}


#endif // DECK_H
