#include "deck.h"
#include "card.h"
#include "game.h"
#include <vector>
#include <algorithm>
#include <random>


namespace Deck {
    Deck::Deck()
    {
        for(int i = 0; i < 8; i++){ //creatures
            for(int j = 0; j < 8; j++){//color
                Creature cr = static_cast<Creature>(i);
                Color co = static_cast<Color>(j);
                Card::Card card(co, cr);
                deck.push_back(card);
            }
        }
    }

    void Deck::shuffle()
    {
        auto random = std::default_random_engine{};
        std::shuffle(std::begin(this->deck), std::end(this->deck), random);
    }

    Card::Card Deck::pop(){
        Card::Card card = this->deck.back();
        deck.pop_back();
        return card;
    }
}
