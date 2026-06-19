
#include "player.h"

Player::Player(){
    x = 10.0;
    y = 10.0;
    degree = 45;
}

TDT4102::Point Player::getPos(){

    return {int(x), int(y)};
}
int Player::getDeg(){
    return degree;
}
void Player::changePos(double dx, double dy, Map& mapInst){
    if (dx != 0){

        int iy = int(y);
        int ix = int(x + (dx/std::abs(dx)));

        if (mapInst.map[iy][ix] == 'E'){

            x+= dx;
        }
    }
    
    if (dy != 0){

        int iy = int(y + (dy/std::abs(dy)));
        int ix = int(x);

        if (mapInst.map[iy][ix] == 'E'){

            y+= dy;
        }
    }


    
    
}
void Player::changeDeg(int d){
    degree += d;

    degree = (degree + 360)%360;
}