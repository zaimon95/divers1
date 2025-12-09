#include "view.h"
#include <vector>
#include "Model/player.h"
#include "Model/game.h"
#include "iostream"
#include "string.h"
#include <cstring>


using namespace std;

namespace View {
    View::View(){}

    void View::displayBegin(Game::Game *game)
    {
        printf("Bonjour, Le jeu va commencer!!!\n");
        printf("le joueur qui commence est le joueur le plus jeune donc \"%s\"\n", game->getCurrent().getName().c_str());
    }

    void View::displayEnd(Game::Game *game)
    {
        printf("C'est fini!!! le perdant est %s\n", game->getCurrent().getName().c_str());
    }

    void View::displayPlayersPlaying(Game::Game *game)
    {
        printf("le joueur qui pose sa carte est %s et il la pose pour %s\n", game->getCurrent().getName().c_str(), game->getPlayers().at(game->getPosOpponent()).getName().c_str());
    }

    void View::displayHand(Game::Game *game)
    {
        printf("votre main est :\n");
        for (unsigned int i = 0; i < game->getCurrent().getHand().size(); i++) {
            Card::Card card = game->getCurrent().getHand().at(i);
            cout << i << " : " << card.getCreature() << " " << card.getColor() << endl;
        }
    }

    void View::displayVisibles(Game::Game *game)
    {
        cout << "Voici la liste de vos cartes visibles : " << endl;
        for(unsigned int i = 0; i < game->getCurrent().getVisibles().size(); i++){
            Card::Card v = game->getCurrent().getVisibles().at(i);
            cout << v.getCreature() << " " << v.getColor() << endl;
        }
    }

    void View::displayLooking(Game::Game *game)
    {
        Card::Card look = game->looking();
        cout << look.getCreature() << " " << look.getColor() << endl;
    }

    void View::displayAnnounce()
    {
        cout << askAnnounce().getCreature() << " " << askAnnounce().getColor() << endl;
    }

    int View::askAge()
    {
        int age;
        cout << "quel est votre âge? " << endl;
        cin >> age;
        while(age < 0){
            cout << "un âge négatif n'est pas possible ... quel est votre âge réel? " << endl;
            cin >> age;
        }
        return age;
    }

    string View::askName()
    {
        string name;
        cout << "quel est votre nom? " << endl;
        cin >> name;
        return name;
    }

    int View::askNbPlayers()
    {
        int nbPlayers;
        cout << "combien de joueurs êtes vous? (entre 2 et 6) " << endl;
        cin >> nbPlayers;
        while(nbPlayers < 2 || nbPlayers > 6){
            cout << "vous avez trop ou trop peu de joueurs ... " << endl;
            cin >> nbPlayers;
        }
        return nbPlayers;
    }

    Card::Card View::askAnnounce()
    {
        string color = "";
        Color col;
        string cr = "";
        Creature creature;
        cout << "Veuillez introduire la couleur de la carte que vous souhaitez annoncer : ";
        cin >> color;
        transform(color.begin(), color.end(),color.begin(), ::toupper);
        while(color.compare("ROUGE") != 0 && color.compare("BLEU") != 0 && color.compare("JAUNE") != 0 && color.compare("ORANGE") != 0 && color.compare("NOIR") != 0 && color.compare("BLANC") != 0 && color.compare("BRUN") != 0 && color.compare("VERT") != 0){
            cout << "Vous avez introduit une couleur inexistante ... veuillez réessayer : ";
            cin >> color;
            transform(color.begin(), color.end(),color.begin(), ::toupper);
        }
        if (color.compare("ROUGE") == 0)
            col = Color::RED;
        else if (color.compare("BLEU") == 0)
            col = Color::BLUE;
        else if (color.compare("JAUNE") == 0)
            col = Color::YELLOW;
        else if (color.compare("ORANGE") == 0)
            col = Color::ORANGE;
        else if (color.compare("NOIR") == 0)
            col = Color::BLACK;
        else if (color.compare("BLANC") == 0)
            col = Color::WHITE;
        else if (color.compare("BRUN") == 0)
            col = Color::BROWN;
        else if(color.compare("VERT") == 0)
            col = Color::GREEN;
        cout << endl << "veuillez introduire la créature de la carte que vous souhaitez annoncer : ";
        cin >> cr;
        transform(cr.begin(), cr.end(),cr.begin(), ::toupper);
        while(cr.compare("CHAUVE-SOURIS") != 0 && cr.compare("MOUCHE") != 0 && cr.compare("PUNAISE") != 0 && cr.compare("RAT") != 0 && cr.compare("CRAPEAU") != 0 && cr.compare("ARAIGNEE") != 0 && cr.compare("SCORPION") != 0 && cr.compare("CAFARD") != 0){
            cout << "Vous avez introduit une créature inexistante ... veuillez réessayer : ";
            cin >> cr;
            transform(cr.begin(), cr.end(),cr.begin(), ::toupper);
        }
        if (cr.compare("CHAUVE-SOURIS") == 0)
            creature = Creature::BAT;
        else if (cr.compare("MOUCHE") == 0)
            creature = Creature::FLY;
        else if (cr.compare("PUNAISE") == 0)
            creature = Creature::BUG;
        else if (cr.compare("RAT") == 0)
            creature = Creature::RAT;
        else if (cr.compare("CRAPEAU") == 0)
            creature = Creature::TOAD;
        else if (cr.compare("ARAIGNEE") == 0)
            creature = Creature::SPIDER;
        else if (cr.compare("SCORPION") == 0)
            creature = Creature::SCORPION;
        else if(cr.compare("CAFARD") == 0)
            creature = Creature::COCKROACH;
        cout << endl;
        Card::Card *card = new Card::Card(col, creature);
        return *card;
    }

    void View::displayCurrentPlayer(int i){
        cout << "Joueur" << i << endl;
    }

    bool View::askDecision(Game::Game *game)
    {
        char decision;
        cout << game->getPlayers().at(game->getPosOpponent()).getName().c_str() << " voulez-vous jouer? Y/N" << endl;
        cin >> decision;
        decision = (char)toupper(decision);
        while(decision != 'Y' && decision != 'N'){
            cout << "veuillez recommencer ... vous avez introduit autre chose que Y ou N !!! " << endl;
            cin >> decision;
        }
        if(decision == 'Y'){
            return true;
        }
        return false;
    }

    bool View::askResponse(Game::Game *game)
    {
        char response;
        cout << game->getPlayers().at(game->getPosOpponent()).getName().c_str() << " pensez-vous que la carte face cachée est la même que la carte annoncée? Y/N" << endl;
        cin >> response;
        response = (char)toupper(response);
        while(response != 'Y' && response != 'N'){
            cout << "veuillez recommencer ... vous avez introduit autre chose que Y ou N !!! " << endl;
            cin >> response;
        }
        if(response == 'Y'){
            return true;
        }
        return false;
    }

    int View::askCardToPlay(){
        cout << "Veuillez indiquer l'index de la carte que vous souhaitez poser face cachée : ";
        int indexOfCard;
        cin >> indexOfCard;
        return indexOfCard;
    }

    void View::displayResult(Game::Game *game, bool res){
        if(res){
            cout << "Vous aviez raison !!! La carte est ajoutée chez " << game->getCurrent().getName() << endl;
        }else{
            cout << "Vous vous êtes trompé !!! La carte est ajoutée chez " << game->getPlayers().at(game->getPosOpponent()).getName() << endl;
        }
    }

}
