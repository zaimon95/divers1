#ifndef CREATURE_H
#define CREATURE_H
#include <stdio.h>
#include <iostream>
#include <stdexcept>

using namespace std;

enum class Creature
{
    BAT, FLY, COCKROACH, TOAD, RAT, SCORPION, SPIDER, BUG
};

inline istream& operator>> ( istream& in, Creature& creature )
{
  int val;

  if ( in>> val ) {
    switch ( val ) {
    case 1:
        creature = Creature::BAT;
        break;
    case 2:
        creature = Creature::FLY;
        break;
    case 3:
        creature = Creature::COCKROACH;
        break;
    case 4:
        creature = Creature::TOAD;
        break;
    case 5:
        creature = Creature::RAT;
        break;
    case 6:
        creature = Creature::SCORPION;
        break;
    case 7:
        creature = Creature::SPIDER;
        break;
    case 8:
        creature = Creature::BUG;
        break;
    default:
      throw out_of_range ( "Invalid value for type Creature" );
    }
  }

  return in;
}

inline std::ostream& operator <<(std::ostream& lhs , Creature creature){
    switch (creature) {
    case Creature::BAT :
        lhs << "Chauve-Souris";
        break;
    case Creature::FLY :
        lhs << "Mouche";
        break;
    case Creature::COCKROACH :
        lhs << "Cafard";
        break;
    case Creature::TOAD :
        lhs << "Crapeau";
        break;
    case Creature::RAT :
        lhs << "Rat";
        break;
    case Creature::SCORPION :
        lhs << "Scorpion";
        break;
    case Creature::SPIDER :
        lhs << "Araignée";
        break;
    case Creature::BUG :
        lhs << "Punaise";
        break;
    }
    return lhs;
}

#endif // CREATURE_H
