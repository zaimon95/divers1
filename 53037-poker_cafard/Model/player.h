#ifndef PLAYER_H
#define PLAYER_H
#include <vector>
#include "card.h"



namespace Player {
    class Player
    {
    private:
        std::string name;
        int age;
        std::vector<Card::Card> hand;
        std::vector<Card::Card> visibles;
        std::vector<std::pair<Creature, int>> getPair();

    public:
        Player(std::string name, int age);

        inline std::string getName(){
            return name;
        }

        inline int getAge(){
            return age;
        }

        inline std::vector<Card::Card> getVisibles(){
            return visibles;
        }

        void addCardToHand(Card::Card addedCard);

        inline std::vector<Card::Card> getHand(){
            return hand;
        }

        std::pair<Creature, int> getNbMostCreatures();

        Card::Card chooseCard(int chosenCardIndex);

        void addCardVisible(Card::Card &currentCard);

        void remove(int i);

        bool hasLost();

    };
}
#endif // PLAYER_H
