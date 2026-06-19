#pragma once
#include "AnimationWindow.h"
#include "map.h"

class Player{
    double x;
    double y;
    int degree;

    public:

    Player();

    TDT4102::Point getPos();
    int getDeg();
    void changePos(double dx, double dy, Map& map);
    void changeDeg(int d);








};