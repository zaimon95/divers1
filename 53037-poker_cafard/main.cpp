#include <iostream>
#include "View/view.h"
#include "Model/game.h"
#include "Model/player.h"
#include "Controller/controller.h"

using namespace std;

int main()
{
    Controller::Controller *controller = new Controller::Controller ();
    controller->initialize();
    controller->play();
    controller->endGame();
    return 0;
}
