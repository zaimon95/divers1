#include "tui.h"

using namespace abalone;
using namespace tui;


int main()
{


    abalone::model::Board myBoard = abalone::model::Board();

    std::string A1 = "A1";
    std::string a2 = "a2";
    std::string B7 = "B7";
    std::string Z1 = "Z1";


    abalone::model::Board::Position p_A1 = myBoard.stringToPosition(A1);
    abalone::model::Board::Position p_a2 = myBoard.stringToPosition(a2);
    abalone::model::Board::Position p_B7 = myBoard.stringToPosition(B7);
    abalone::model::Board::Position p_Z1 = myBoard.stringToPosition(Z1);


     printf("\nMy position A1 == { %llu, %llu }\n" , p_A1.row, p_A1.col);
     printf("\nMy position a2 == { %llu, %llu }\n" , p_a2.row, p_a2.col);
     printf("\nMy position B7 == { %llu, %llu }\n" , p_B7.row, p_B7.col);
     printf("\nMy position Z1 == { %llu, %llu }\n" , p_Z1.row, p_Z1.col);
    //std::cout << "boob" << std::endl;

    return 0;
}
