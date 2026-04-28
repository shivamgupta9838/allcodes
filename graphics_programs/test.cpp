#include <graphics.h>
#include<iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    int gd=DETECT, gm;
    initgraph(&gd, &gm, (char*)"");
    circle(320,240,200);
    cout<<*argv<<endl;
    getch();
    closegraph();
    return 0;
}