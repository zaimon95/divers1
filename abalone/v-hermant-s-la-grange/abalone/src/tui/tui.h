#ifndef ABALONE_TUI_H
#define ABALONE_TUI_H

//#include <bits/stdc++.h> //strcpy //WARNING I removed it here cause it's in board.h
#include <abalonecore.h>


using namespace std;


/*!
 * \brief Terminal view of the Abalone game.
 *
 */
namespace abalone::tui
{

class Tui{

public:


    void displayBoard();
    void displayAskNextMove();
    void displayErrorMove();

};




}

#endif // ABALONE_TUI_H
