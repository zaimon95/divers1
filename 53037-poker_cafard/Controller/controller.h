#ifndef CONTROLLER_H
#define CONTROLLER_H

#include "Model/game.h"
#include "View/view.h"

namespace Controller {
    class Controller
    {

    private:
        Game::Game *game;
        View::View *view;
    public:
        Controller();

        void initialize();

        void playRound();

        void endGame();

        void play();
    };

}

#endif // CONTROLLER_H
