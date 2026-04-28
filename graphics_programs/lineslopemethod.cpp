#include<iostream>
#include<graphics.h>
#include<conio.h>
using namespace std;

int main(){
    int gd=DETECT,gm;
    initgraph(&gd,&gm,(char*)"");
    int x1=100,y1=100,x2=400,y2=400;
    int dx,dy,m,y,b;
    dx=(x2-x1);
    dy=(y2-y1);
    m=dy/dx;
    b=y1-m*x1;
    for(int i=x1;i<=400;i++){
        y=m*i+b;
        putpixel(i,y,RED);
    }
    getch();  
    closegraph();  
}