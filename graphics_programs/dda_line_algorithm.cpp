#include<iostream>
#include<graphics.h>  
#include<conio.h>  
#include<stdio.h>  
using namespace std;
int main()  
{  
    int gd = DETECT ,gm, i;  
    float x, y,dx,dy,steps;  
    int x0, x1, y0, y1;  
    initgraph(&gd, &gm, (char*)"C:\\TC\\BGI");  
    setbkcolor(WHITE);  
    x0 = 0 , y0 = 0, x1 = 400, y1 = 600;  
    dx = (float)(x1 - x0);  
    dy = (float)(y1 - y0);  
    if(dx>=dy)  
           {  
        steps = dx;  
    }  
    else  
           {  
        steps = dy;  
    }  
    dx = dx/steps;  
    dy = dy/steps;  
    // cout<<dx;
    x = x0;  
    y = y0;  
    i = 1;  
    while(i<= steps)  
    {  
        putpixel(x, y, RED);  
        x += dx;  
        y += dy;  
        i=i+1;  
    }  
    getch();  
    closegraph();  
    return 0;
}  