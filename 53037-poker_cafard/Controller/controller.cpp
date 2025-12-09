#include "controller.h"

namespace Controller {
    Controller::Controller()
    {
        this->view = new View::View();
        int nbPlayers = view->askNbPlayers();
        std::vector<Player::Player> players;
        for(int i = 0; i < nbPlayers; i++){
            view->displayCurrentPlayer(i+1);
            std::string name = view->askName();
            int age = view->askAge();
            Player::Player *player = new Player::Player(name, age);
            players.push_back(*player);
        }
        this->game = new Game::Game(players);
    }

    void Controller::initialize()
    {
        view->displayBegin(game);
    }

    void Controller::playRound()
    {
        view->displayPlayersPlaying(game);
        view->displayHand(game);
        view->displayVisibles(game);
        game->play();
    }

    void Controller::endGame()
    {
        if(game->getCurrent().hasLost()){
            view->displayEnd(game);
        }
    }

    void Controller::play()
    {
        while(!game->getCurrent().hasLost()){
            playRound();
        }
    }




}
