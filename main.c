#include "pong.h"

int closestpoint_x[2], closestpoint_y[2];

int main() {

    srand(time(NULL));
    InitWindow(TELA_X,TELA_Y,"Pong");
    SetTargetFPS(60);

    Ball ball[BALLS_NUMBER];
    Rectangle paddle[2];

    paddle[0].x = 10, paddle[0].y = TELA_Y/2 - 30, paddle[0].width = 10,paddle[0].height = 160;
    paddle[1].x = TELA_X - 20, paddle[1].y = TELA_Y/2 - 30, paddle[1].width = 10,paddle[1].height = 160;
    
    for (int i = 0; i < BALLS_NUMBER; i++)
    {
        ball[i] = CreateBall(TELA_X/2,TELA_Y/2,RADIUS,rand()%21 -20,rand()%21 -20);
    }

    ball[0].velx = 10;
    ball[0].vely = 2;
    
     for (int i = 0; i < BALLS_NUMBER; i++)
    {
        ball[i].color = WHITE;
    }

    ShowCursor();

    while (WindowShouldClose() == false)
    {
        BeginDrawing();
        ClearBackground(BLUE);
        
        CheckColisionWithWall(ball);
        CheckColisionWithPaddle(ball,paddle);

        /*DrawLine(ball[0].center_x , ball[0].center_y, closestpoint_x[0], closestpoint_y[0],PURPLE);
        DrawLine(ball[0].center_x , ball[0].center_y, closestpoint_x[1], closestpoint_y[1],PURPLE);*/
        
        for (int i = 0; i < BALLS_NUMBER; i++)
        {
            MoveCircle(&ball[i].center_x,&ball[i].center_y,ball[i].velx, ball[i].vely);
            DrawCircle(ball[i].center_x,ball[i].center_y,ball[i].radius,ball[i].color);
        }

        for (int i = 0; i < 2; i++)
    {
        DrawRectangle(paddle[i].x,paddle[i].y,paddle[i].width,paddle[i].height,WHITE);
    }

        if (IsKeyPressed(KEY_W) || IsKeyDown(KEY_W))
        {
            paddle[0].y -= 10;
        }

        if (IsKeyPressed(KEY_S) || IsKeyDown(KEY_S))
        {
            paddle[0].y += 10;
        }

        if (IsKeyPressed(KEY_UP) || IsKeyDown(KEY_UP))
        {
            paddle[1].y -= 10;
        }

        if (IsKeyPressed(KEY_DOWN) || IsKeyDown(KEY_DOWN))
        {
            paddle[1].y += 10;
        }

        EndDrawing();
    }
    
    CloseWindow();

}