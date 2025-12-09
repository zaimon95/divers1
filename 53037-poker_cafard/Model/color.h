#ifndef COLOR_H
#define COLOR_H
#include <iostream>
#include <stdexcept>

using namespace std;

enum class Color
{
    RED, YELLOW, GREEN, BLUE, ORANGE, BLACK, WHITE, BROWN
};

inline istream& operator>> ( istream& in, Color& color )
{
    int val;
    if ( in >> val ) {
        switch ( val ) {
        case 1:
            color = Color::RED;
            break;
        case 2:
            color = Color::YELLOW;
            break;
        case 3:
            color = Color::GREEN;
            break;
        case 4:
            color = Color::BLUE;
            break;
        case 5:
            color = Color::ORANGE;
            break;
        case 6:
            color = Color::BLACK;
            break;
        case 7:
            color = Color::WHITE;
            break;
        case 8:
            color = Color::BROWN;
            break;
        default:
            throw out_of_range ( "Invalid value for type Color" );
            break;
        }
    }
    return in;
}


inline std::ostream& operator <<(std::ostream& lhs , Color color){ //TO DO changer en fr
    switch (color) {
    case Color::RED :
        lhs << "Rouge";
        break;
    case Color::YELLOW :
        lhs << "Jaune";
        break;
    case Color::GREEN :
        lhs << "Vert";
        break;
    case Color::BLUE :
        lhs << "Bleu";
        break;
    case Color::ORANGE :
        lhs << "Orange";
        break;
    case Color::BLACK :
        lhs << "Noir";
        break;
    case Color::WHITE :
        lhs << "Blanc";
        break;
    case Color::BROWN :
        lhs << "Brun";
        break;
    }
    return lhs;
}

#endif // COLOR_H
