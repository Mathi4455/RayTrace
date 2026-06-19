#include "updateGraphics.h"

#include "visuals.h"
#include "cmath"
#include <numbers>




int main(){



    TDT4102::AnimationWindow window{0,0,WINDOW_WIDTH, WINDOW_HEIGHT, "Tittel Vindu"};
    Player player;
    Map map;

    // Placing structures in map
    map.placeWall(true, {30, 5}, 50, 'R');
    map.placeRectangle({10, 70}, 20, 20, 'Y');

    while (!window.should_close()){

        window.next_frame();
        updateGraphics(window, map, player);

        if (window.is_key_down(KeyboardKey::P)){
            player.changeDeg(1);
        }
        if (window.is_key_down(KeyboardKey::O)){
            player.changeDeg(-1);
        }

        double rad = player.getDeg() * std::numbers::pi / 180.0 + VISUAL_SPAN * std::numbers::pi / 180 / 2;
        // Center of view is in the midle of the span, therefore divide by two

        if (window.is_key_down(KeyboardKey::W)){
            player.changePos(std::cos(rad) / 5, std::sin(rad) / 5, map);
        }
        if (window.is_key_down(KeyboardKey::S)){
            player.changePos(-std::cos(rad) / 5, -std::sin(rad) / 5, map);
        }
        if (window.is_key_down(KeyboardKey::D)){
            player.changePos(-std::sin(rad) / 5, std::cos(rad) / 5, map);
        }
        if (window.is_key_down(KeyboardKey::A)){
            player.changePos(std::sin(rad) / 5, -std::cos(rad) / 5, map);
        }


        window.wait_for(0.01);

    }



    return 0;


}
