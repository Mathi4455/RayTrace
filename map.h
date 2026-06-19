#pragma once
#include "AnimationWindow.h"




class Map{
    public:
    int width = 100;
    int height = 100;

    

    
    char ** map;
    Map();
    ~Map();

    void placeRectangle(TDT4102::Point upperLeft, int width, int height, char color);
    void placeWall(bool vertical, TDT4102::Point startPoint, int length, char color);



};