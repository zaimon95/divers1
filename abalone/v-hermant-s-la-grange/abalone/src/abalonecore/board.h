#ifndef ABALONE_BOARD_H
#define ABALONE_BOARD_H

#include <array>        //std::array
#include <vector>       //std::vector
#include <iostream>     //std::cout for inbetween testing


/*!
 * \brief Model of the Abalone game.
 *
 */
namespace abalone::model
{


/*!
 * \brief Marble that can be found in the board --\n
 *  A Marble can either be None, Black or White.
 */
enum class Marble {
    None = 0, Black, White
};







/*!
 * \brief The Board game --\n
 * The board contains 61 hexagons and 28 marbles (14 white and 14 black)
 *
 * The board is filled with Marble::None, Marble::White at the top and Marble::Black at the bottom
 * There are 9 rows (horizontal lines) and each line contains from 5 to 9 Marbles
 *
 *
 */

/*
 *           - - - - -
 *          /O O O O O\
 *         /O O O O O O\
 *        /. . O O O . .\
 *       /. . . . . . . .\
 *      (. . . . . . . . .)
 *       \. . . . . . . ./
 *        \. . X X X . ./
 *         \X X X X X X/
 *          \X X X X X/
 *           - - - - -
 *
 */
class Board
{

    std::array <std::vector <Marble>, 9> board_array; //WARNING Having a vector inside an array may pose problems

public:

    /*! \brief Constructor */
    Board();

    /*!
     *  \brief Position in the board
     *  \var row -- Line in the board
     *  \var col -- Column in the board
     *
     *
     *
    */
    struct Position {
        //TODO A1 = {0,0} and B1 = {1, 1} ?????

        decltype (board_array)::size_type   row, /*!< Horizontal (letter) in the board */
                                            col; /*!< Vertical (number) in the board */

    };

    typedef struct Position Position; //WARNING Will this be an issue?


    /*! \brief Moves one marble */
    struct LineMove {
        Position from, to;
    };

    /*! \brief Moves multiple marbles */
    struct lateralMove {
        Position from, last, to;
    };

    Marble move(const LineMove &move);
    Marble move(const lateralMove &move);


    /*! \brief Returns the board array containing Marbles */
    std::array<std::vector<Marble>, 9> getBoard(){
        return board_array;
    }

    /*! \brief Removes all the marbles from the board */
    void emptyBoard();

    /*! \brief Resets the board to its default state (white marbles on top, black marbles on the bottom) */
    void resetBoard();



    /*!
     *  \brief Converts a string of 2 characters into a position
     *
     *  It takes a string with 2 characters in it, one letter and one number
     *  Example: "A1" = {0, 0}
     *
     *
    */
    Position stringToPosition(std::string coord);


    /*!
     *  \brief Converts one character ('A' to 'I') into a Position number (0-8)
     *
     *  It takes letters from A to I,
     *  A = 0 .... I = 8.
     *
     *
    */
    unsigned int letterConverter(char letter);//WARNING Check if you need to use a reference here

    char stringToCharArray(std::string str);

    bool isValid(Position p);
    bool isValid(std::string coordinates);



    // {{{ No comment.
    const Marble &operator[](const Position &pos) const
    {
        return board_array[pos.row][pos.col];
    }

    Marble &operator[](const Position &pos)
    {
        return const_cast<Marble &>(std::as_const(*this)[pos]);
    }

    const Marble &at(const Position &pos) const
    {
        // Check position validity.
        if (false) {
            throw std::out_of_range("Invalid coordinates.");
        }

        return (*this)[pos];
    }

    Marble &at(const Position &pos)
    {
        return const_cast<Marble &>(std::as_const(*this).at(pos));
    }
    // }}}

};




}

#endif // ABALONE_BOARD_H
