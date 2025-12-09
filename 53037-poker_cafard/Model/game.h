#ifndef GAME_H
#define GAME_H
#include <vector>
#include "Model/card.h"
#include "Model/player.h"
#include "Model/deck.h"
#include "Model/player.h"



namespace Game {
    class Game
    {
    private:
        std::vector<Player::Player> players;
        Deck::Deck* deck;
        int posCurrent;
        int posOpponent;
        Card::Card* currentCard;
        std::vector<Card::Card> announces; // annonces donne implicitement le nombre de personnes ayant joué (==> pour pouvoir passer nombre de joueurs > nbr d'annonces)
        int firstPlayer();

    public:
        Game(std::vector<Player::Player> players);

        inline int getPosCurrent(){
            return posCurrent;
        }

        inline int getPosOpponent(){
            return posOpponent;
        }

        inline Deck::Deck getDeck(){
            return *deck;
        }

        inline std::vector<Player::Player> getPlayers(){
            return players;
        }

        inline Card::Card getCurrentCard(){
            return *currentCard;
        }

        inline std::vector<Card::Card> getAnnounces(){
            return announces;
        }

        void swapPlayer();
        void play();
        void distribute();
        Player::Player getCurrent();
        std::vector<Card::Card> doAnnounce(Card::Card announcedCard);
        bool compareAnnoucement(bool response);
        Card::Card looking();
        bool decision();
        bool giveResponse();

    };
}


#endif // GAME_H
