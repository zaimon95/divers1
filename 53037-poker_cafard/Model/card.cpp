#include "card.h"

namespace Card {
    Card::Card(Color color, Creature creature)
    {
        this->color = color;
        this->creature = creature;
    }

    bool Card::operator ==(Card &card)
    {
        return (this->getCreature() == card.getCreature() && this->getColor() == card.getColor());
    }


}
