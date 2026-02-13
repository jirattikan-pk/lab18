#include<iostream>
using namespace std;

struct Rect{
	double x,y,w,h;
};

double overlap(Rect *R1, Rect *R2){
    double A1=0,A2=0,A;
    if((((R1->x<R2->x) && (R1->x+R1->w)<=R2->x)) || ((R1->x>R2->x) && (R1->x>=(R2->x+R2->w)))) return 0;
    else if(((R1->y<R2->y) && R1->y<=(R2->y-R2->h)) || ((R1->y>R2->y) && R2->y<=(R1->y-R1->h))) return 0;
    if (R1->x<=R2->x){
        A1+=R2->x-R1->x;
        if((R1->x+R1->w)<=(R2->x+R2->w)) A1=R1->w-A1;
        else {
            A1=R2->w;
        }
    }
    else if (R1->x>R2->x){
        if((R1->x+R1->w)<=(R2->x+R2->w)) A1=R1->w;
        else {
            A1+=(R1->x+R1->w)-(R2->x+R2->w);
            A1=R1->w-A1;
        }
    }
    if (R1->y<=R2->y){
        if((R1->y-R1->h)>=(R2->y-R2->h)) A2=R1->h;
        else{
            A2+=(R2->y-R2->h)-(R1->y-R1->h);
            A2=R1->h-A2;
        }
    }
    else if (R1->y>R2->y){
        A2+=R1->y-R2->y;
        if((R1->y-R1->h)>=(R2->y-R2->h)) A2+=R1->h-A2;
        else {
            A2=R2->h;
        }
    }
    
    return A=A1*A2;
}