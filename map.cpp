
#include "map.h"


/*
B - Border
E - Empty

--- Farger ---

Y - Gul
R - Rød
A - Blå


*/


Map::Map(){
    map = new char*[height];
    char* row;

    //Første rad må være Border
    row = new char[width];
    for (int i = 0; i < width; ++i){
        row[i] = 'B';
    }
    map[0] = row;

    //Legger inn resten av radene er empty space utenom første og siste som er Border
    for (int i = 1; i < height - 1; ++i){
        row = new char[width];
        row[0] = 'B';
        for ( int j = 1; j < width - 1; ++j){
            row[j] = 'E';
        }
        row[width - 1] = 'B';

        map[i] = row;
    }

    //Siste rad er Border igjen
    row = new char[width];
    for (int i = 0; i < width; ++i){
        row[i] = 'B';
    }
    map[height - 1] = row;


}




Map::~Map(){

    // Huske å slette hver individuelle rad først

    for (int i = 0; i < height; ++i){
        delete[] map[i];
    }

    delete[] map;

}


void Map::placeRectangle(TDT4102::Point upperLeft, int recWidth, int recHeight, char color){

    if(upperLeft.x < 0 || upperLeft.x >= width || upperLeft.y < 0 || upperLeft.y >= height){

        throw std::out_of_range("Punktet ligger ikke i map!");
    }


    for (int j = upperLeft.y; j < upperLeft.y + recHeight; ++j){
        for (int i = upperLeft.x; i < upperLeft.x + recWidth; ++i){

            if (map[j][i] != 'E'){
                throw std::invalid_argument("Figur overlapper med annen figur!");
            }



        }
    }

    for (int j = upperLeft.y; j < upperLeft.y + recHeight; ++j){
        for (int i = upperLeft.x; i < upperLeft.x + recWidth; ++i){

            map[j][i] = color;



        }
    }

}


void Map::placeWall(bool vertical, TDT4102::Point startPoint, int length, char color){
    if (vertical)
        {

         if(startPoint.x < 0 || startPoint.x >= width || startPoint.y < 0 || startPoint.y >= height)
            {

                throw std::out_of_range("Punktet ligger ikke i map!");
            }

        for (int i = startPoint.y; i < startPoint.y + length; ++i)
        {
            if(map[i][startPoint.x] != 'E')
            {
                throw std::invalid_argument("Overlapper med annen figur");
            }
        }

        for (int i = startPoint.y; i < startPoint.y + length; ++i)
        {
            map[i][startPoint.x] = color;
        }
    }
    else {

         if(startPoint.x < 0 || startPoint.x > width || startPoint.y < 0 || startPoint.y > height)
        {

            throw std::out_of_range("Punktet ligger ikke i map!");
        }

        for (int i = startPoint.x; i < startPoint.x + length; ++i)
        {
            if(map[startPoint.y][i] != 'E')
            {
                throw std::invalid_argument("Overlapper med annen figur");
            }
        }

        for (int i = startPoint.x; i < startPoint.x + length; ++i)
        {
            map[startPoint.y][i] = color;
        }
    }

}