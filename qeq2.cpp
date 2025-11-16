#include <iostream>
#include <math.h>
using namespace std;
int main()
{   
    double a,b,c,a1,b2,c3,x,x2;
    cout<<"Enter the value of a=";
    cin >>a;
    cout<<"Enter the value of b=";
    cin >>b;
    cout<<"Enter the value of c=";
    cin >>c;
    x= (-b+sqrt(b*b-4*a*c))/(2*a); //Quadratic equation formula for single line variable 1
    cout<<x;
    cout<<"Enter the value of a1=";
    cin >>a1;
    cout<<"Enter the value of b2=";
    cin >>b2;
    cout<<"Enter the value of c3=";
    cin >>c3;
    x2=(-b-sqrt(b*b-4*a*c))/(2*a); //Quadratic equation formula for single line variable 2
    cout<<x2;
    return 0;
}