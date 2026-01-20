#include "pong.h"

int closestpoint_x[2], closestpoint_y[2];

//Essa funçãoo vai ser refeita, pois preciso separar a velocidade da direção.
void MoveCircle(int* center_x, int* center_y, int velx, int vely){
    *center_x += velx;
    *center_y += vely;
}

Ball CreateBall(int center_x, int center_y, int radius, int velx, int vely){

    Ball temp;

    temp.center_x = center_x;
    temp.center_y = center_y;
    temp.radius = radius;
    temp.velx = velx;
    temp.vely = vely;

    return temp;

}

bool CheckColisionWithWall(Ball* ball){
    for (int i = 0; i < BALLS_NUMBER; i++)
            if(ball[i].center_x + ball[i].radius >= TELA_X || ball[i].center_x - ball[i].radius <= i){
                ball[i].velx *= -1;
            } 

        for (int i = 0; i < BALLS_NUMBER; i++)
            if(ball[i].center_y + ball[i].radius >= TELA_Y || ball[i].center_y - ball[i].radius <= i){
                ball[i].vely *= -1;
                return true;
            } else return false;
}

bool CheckColisionWithPaddle(Ball* ball,Rectangle* paddle){
    
    for (int i = 0; i < 2; i++)
    {

        if (ball[0].center_y <= paddle[i].y)
        {
            closestpoint_y[i] = paddle[i].y;
        } else if(ball[0].center_y >= paddle[i].y + paddle[i].height)
        {
            closestpoint_y[i] = paddle[i].y + paddle[i].height;
        } else {
            closestpoint_y[i] = ball[0].center_y;
        }

        if (ball[0].center_x <= paddle[i].x)
        {
            closestpoint_x[i] = paddle[i].x;
        } else if(ball[0].center_x >= paddle[i].x + paddle[i].width)
        {
            closestpoint_x[i] = paddle[i].x + paddle[i].width;
        } else{
            closestpoint_x[i] = ball[0].center_x;
        }
        
    }
   
    for (int i = 0; i < 2; i++)
    {

        if (hypot((closestpoint_x[i] - ball[0].center_x),(closestpoint_y[i] - ball[0].center_y)) <= RADIUS)
        {
            ball[0].velx *= -1; 
            return true;
        } else return false;

    }
    
}