#include "board.h"


namespace abalone::model
{


Board::Board(){

    emptyBoard();

}


void Board::emptyBoard(){

    int start = 5; // The first row starts has 5 marbles
    for (unsigned int i = 0; i < board_array.size(); ++i){ //0 to 8 vectors

        board_array.at(i).assign(start, Marble::None);

        if (i >= 4) {

            start --;

        }else{

            start ++;
        }

        //std::cout << "size of line " << i << " is " << board_array.at(i).size() << std::endl;
    }


}



void Board::resetBoard(){

    emptyBoard();//NOTE check if unecessary

    for (unsigned int i = 0; i < board_array.size(); ++i){
        //00 -> 04
        //10 -> 15
        // -> White

        //22 -> 24 White


        //84 -> 88
        //73 -> 78
        // -> Black

        //64 - > 66 Black
    }


}



Board::Position Board::stringToPosition(std::string coord){ //NOTE this might need to go in TUI
    //NOTE This method DOESNT CHECK if its valid coordinates


    Position p;

    p.row = letterConverter(stringToCharArray(coord)[0]);
    p.col = letterConverter(stringToCharArray(coord)[1]);


    return p;

}


unsigned int Board::letterConverter(char letter){ //NOTE this might need to go in TUI
    //TODO RENAME THIS BITCH

    return letter - 65; // 'A' = 65 in ASCII
}


char Board::stringToCharArray(std::string str){
    //https://www.journaldev.com/37220/convert-string-to-char-array-c-plus-plus#:~:text=1.-,The%20c_str()%20and%20strcpy()%20function%20in%20C%2B%2B,null%20pointer%20to%20the%20string.


    char arrayOfChar [str.length()]; // char arrayOfChar[1]
    //char * pointerOfArray = arrayOfChar;
    char characs;

    unsigned int i;
    for (i = 0; i < sizeof(arrayOfChar); i++) {
        arrayOfChar[i] = str[i];
        characs += str[i];
    }


    //return *pointerOfArray;
    //return arrayOfChar[0]
    return characs;
}



bool Board::isValid(Board::Position p){

    bool valid = false;

    if (0 <= (int) p.row && (int) p.row <= 8){

        switch (p.row) {//NOTE 5 is a constant, maybe you can write this better and put this in seperate methode

        case 0: //A

            if(0 <= (int) p.col && (int) p.col <= 4) valid = true;
            break;
        case 1: //B

            if(0 <= (int) p.col && (int) p.col <= 5) valid = true;
            break;
        case 2: //C

            if(0 <= (int) p.col && (int) p.col <= 6) valid = true;
            break;
        case 3: //D

            if(0 <= (int) p.col && (int) p.col <= 7) valid = true;
            break;
        case 4: //E

            if(0 <= (int) p.col && (int) p.col <= 8) valid = true;
            break;
        case 5: //F

            if(1 <= (int) p.col && (int) p.col <= 8) valid = true;
            break;
        case 6: //G

            if(2 <= (int) p.col && (int) p.col <= 8) valid = true;
            break;
        case 7: //H

            if(3 <= (int) p.col && (int) p.col <= 8) valid = true;
            break;
        case 8: //H

            if(4 <= (int) p.col && (int) p.col <= 8) valid = true;
            break;

        }

    }
    return valid;
}


bool Board::isValid(std::string coordinates){

    bool valid = false;
    std::string validletters = "ABCDEFGHI";

    if(coordinates.length() == 2){
        if(validletters.find(coordinates[0])){

            std::cout << "The first coordinate: " << coordinates[0] << std::endl;

            std::string letter;
            letter = coordinates[0]; //NOTE I have to put this on 2 lines otherwise error

            std::cout << "The first coordinate as a string: " << letter << std::endl;

            int convertedletter = letterConverter(stringToChar(letter));

            std::cout << "The first coordinate as a char: " << stringToChar(letter) << std::endl;
            std::cout << "The first coordinate as a num: " << convertedletter << std::endl;


            std::string validNumbers;

            switch (convertedletter) {//NOTE 5 is a constant, maybe you can write this better and put this in seperate methode

            case 0: //A
                validNumbers = "12345";
                if(validNumbers.find(coordinates[1])) valid = true;
                break;
            case 1: //B
                validNumbers = "123456";
                if(validNumbers.find(coordinates[1])) valid = true;
                break;
            case 2: //C
                validNumbers = "1234567";
                if(validNumbers.find(coordinates[1])) valid = true;
                break;
            case 3: //D
                validNumbers = "12345678";
                if(validNumbers.find(coordinates[1])) valid = true;
                break;
            case 4: //E
                validNumbers = "123456789";
                if(validNumbers.find(coordinates[1])) valid = true;
                break;
            case 5: //F
                validNumbers = "23456789";
                if(validNumbers.find(coordinates[1])) valid = true;
                break;
            case 6: //G
                validNumbers = "3456789";
                if(validNumbers.find(coordinates[1])) valid = true;
                break;
            case 7: //H
                validNumbers = "456789";
                if(validNumbers.find(coordinates[1])) valid = true;
                break;
            case 8: //H
                validNumbers = "56789";
                if(validNumbers.find(coordinates[1])) valid = true;
                break;
            }
        }
    }
    return valid;
}





Marble Board::move(const LineMove &/*move*/)
{
    return Marble::None;
}



Marble Board::move(const lateralMove &/*move*/)
{


    return Marble::None;
}





}




