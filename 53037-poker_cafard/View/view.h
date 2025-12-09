#ifndef VIEW_H
#define VIEW_H
#include <iostream>
#include "Model/card.h"
#include "Model/game.h"

namespace View {
    class View
    {
    private:

    public:
        View();
        void static displayBegin(Game::Game *game);
        void displayEnd(Game::Game *game);
        void displayPlayersPlaying(Game::Game *game);
        void displayHand(Game::Game *game);
        void displayVisibles(Game::Game *game);
        static void displayLooking(Game::Game *game);
        void displayAnnounce();
        int askAge();
        std::string askName();
        int askNbPlayers();
        static Card::Card askAnnounce();
        void displayCurrentPlayer(int i);
        static bool askDecision(Game::Game *game);
        static bool askResponse(Game::Game *game);
        static int askCardToPlay();
        bool operator >>(Creature);
        static void displayResult(Game::Game *game, bool res);
    };

}

#endif // VIEW_H
