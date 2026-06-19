#pragma once
#include <vector>
#include <utility>
#include "player.h"
#include "map.h"


constexpr double DELTA_STEP = 0.5;
constexpr double DELTA_DEG = 0.3;
constexpr int VISUAL_SPAN = 38.4;
constexpr int WINDOW_HEIGHT = 512;
constexpr int WINDOW_WIDTH = 1024;

double degreeToRadian(double degree);

int distanceToHeight(double dx, double dy);
std::vector<std::pair<int, char>> getVisuals(Player& player, Map& mapInst);