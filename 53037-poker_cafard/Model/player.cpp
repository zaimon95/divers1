#include "player.h"
#include "card.h"

namespace Player {

std::vector<std::pair<Creature, int> > Player::getPair()
{
    std::vector<std::pair<Creature, int>> pairs;
    bool find;
    for(Card::Card v : visibles){
        find = false;
        for(std::pair<Creature, int> pair: pairs){
            if(v.getCreature() == pair.first){
                find = true;
                pair.second++;
                break;
            }
        }
        if(!find){
            std::pair<Creature, int> pair(v.getCreature(), 1);
            pairs.push_back(pair);

        }
    }
    return pairs;
}

    Player::Player(std::string name, int age)
    {
        this->name = name;
        this->age = age;
    }

    void Player::addCardToHand(Card::Card addedCard)
    {
        hand.push_back(addedCard);
    }

    std::pair<Creature, int> Player::getNbMostCreatures()
    {
        int max = 0;
        Creature cr;
        for(std::pair<Creature, int> pair : getPair()){
            if(pair.second > max){
                max = pair.second;
                cr = pair.first;
            }
        }
        return std::pair<Creature, int>(cr, max);
    }

    Card::Card Player::chooseCard(int chosenCardIndex)
    {
        Card::Card *chosenCard = &hand.at(chosenCardIndex);
        return *chosenCard;
    }

    void Player::addCardVisible(Card::Card &currentCard)
    {
        cout << "size hand : " << hand.size() << endl;
        visibles.push_back(currentCard);
    }

    void Player::remove(int i){
        hand.erase(hand.begin() + i);
    }

    bool Player::hasLost(){
        return (this->getNbMostCreatures().second == 4 || this->hand.empty());
    }
}
