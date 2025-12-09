#include "game.h"
#include "deck.h"
#include <iostream>
#include "View/view.h"
#include "player.h"

namespace Game {

int Game::firstPlayer()
{
    int min = INT_MAX;
    int pos = 0;
    for(unsigned int i = 0; i < players.size(); i++){
        if(players.at(i).getAge() < min){
            min = players.at(i).getAge();
            pos = i;
        }
    }
    return pos;
}

    Game::Game(std::vector<Player::Player> players)
    {
        this->players = players;
        this->deck = new Deck::Deck();
        this->deck->shuffle();
        distribute();
        int pos = firstPlayer();
        this->posCurrent = pos % players.size();
        this->posOpponent = (pos + 1) % players.size();
        this->currentCard = nullptr;
    }

    void Game::swapPlayer()
    {
        int temp = posOpponent;
        posCurrent = temp;
        posOpponent = (posOpponent + 1) % players.size();
    }

    void Game::play()
    {
        int indexCardPlayed = View::View::askCardToPlay();
        Card::Card chosenCard = getCurrent().chooseCard(indexCardPlayed);
        currentCard = &chosenCard;
        Card::Card announcedCard = View::View::askAnnounce();
        doAnnounce(announcedCard);
        cout << announcedCard.getCreature() << " " << announcedCard.getColor() << endl;
        bool dec = false;
        while (announces.size() < players.size() - 1 && !dec){
            dec = decision();
            if(!dec){
                View::View::displayLooking(this);
                cout << getCurrent().getName() << endl;
                announcedCard = View::View::askAnnounce();
                doAnnounce(announcedCard);
            }
        }
        if(compareAnnoucement(giveResponse())){
            players.at(posCurrent).addCardVisible(chosenCard);
        }else{
            players.at(posOpponent).addCardVisible(chosenCard);
        }
        players.at(posCurrent).remove(indexCardPlayed);
        announces.clear();
        swapPlayer();
    }

    void Game::distribute()
    {  
        while(!this->deck->getDeck().empty()){
            for(unsigned int i = 0; i < players.size(); i++){
                players.at(i).addCardToHand(this->deck->pop());
                if(this->deck->getDeck().empty()){
                    break;
                }
            }
        }
    }

    Player::Player Game::getCurrent()
    {
        return players.at(posCurrent);
    }

    std::vector<Card::Card> Game::doAnnounce(Card::Card announcedCard)
    {
        announces.push_back(announcedCard);
        return announces;
    }

    /**
     * @brief Game::compareAnnoucement
     * @return true if opponent guessed right false otherwise
     */
    bool Game::compareAnnoucement(bool response)
    {
        View::View::displayResult(this, (*currentCard == announces.back()) == response);
        return ((*currentCard == announces.back()) == response);
    }

    Card::Card Game::looking()
    {
        swapPlayer();
        return* currentCard;
    }

    /**
     * @brief Game::decision
     * @return true if the player bets false if he decides to pass
     */
    bool Game::decision(){
        return View::View::askDecision(this);
    }

    /**
     * @brief Game::giveResponse
     * @return true if the player says the announce is correct false otherwise
     */
    bool Game::giveResponse(){
        return View::View::askResponse(this);
    }
}
