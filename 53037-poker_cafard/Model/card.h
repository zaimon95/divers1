#ifndef CARD_H
#define CARD_H
#include <iostream>
#include "Model/color.h"
#include "Model/creature.h"


namespace Card {
    class Card
    {
    private:
        Color color;
        Creature creature;
    public:
        Card(Color color, Creature creature);

        inline Color getColor(){
            return color;
        }

        inline Creature getCreature(){
            return creature;
        }

        bool operator ==(Card& card);
    };
}


#endif // CARD_H
