#pragma once

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <raylib.h>
#include <math.h>
#include <stdbool.h>

#define TELA_X 1800
#define TELA_Y 1080
#define RADIUS 30
#define BALLS_NUMBER 1

typedef struct ball{
    int center_x;
    int center_y;
    int velx, vely;
    int radius;
    Color color;
} Ball;

void MoveCircle(int* center_x, int* center_y, int velx, int vely);

Ball CreateBall(int center_x, int center_y, int radius, int velx, int vely);

bool CheckColisionWithWall(Ball* ball);

bool CheckColisionWithPaddle(Ball* ball,Rectangle* paddle);
