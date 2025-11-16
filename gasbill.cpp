#include <iostream>
using namespace std;
int main()
{
    int unit,cost ;
    cout<<"Enter your Units=";
    cin>>unit;
    if (unit>=50)
    {
        cost=unit*10;
    }
    else if (unit>50 && unit<100)
    {
        cost= (unit*10)+(unit-15)*15;
    }
    else if (unit>100 && unit<200)
    {
        cost=(unit*10)+(unit-50)*25;
    }
    else if (unit>200 && unit<300)
    {
        cost=(unit*10)+(unit*15)+(unit-100)*50;
    }
     else
     cost= (unit*10)+(unit*15)+(unit*25)+(unit-200)*50;
     cout<<"your bill for"<<unit<<"Is in rupess are"<<cost;
     return 0;
}
    