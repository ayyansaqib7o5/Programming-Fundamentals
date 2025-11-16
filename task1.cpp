#include<iostream>
using namespace std;
int main()
{
  int n1,n2,pr;
  char ch;
  cout<<"Enter your first Number=";
  cin>>n1;
  cout<<"Enter your operator="<<ch;
  cin>>ch;
  cout<<"Enter your second number=";
  cin>>n2;
  if(ch=='+')
  {
  pr=n1+n2;
  cout<<"sum of"<<n1<<"+"<<n2<<"="<<pr;
  }
  else if(ch=='-')
  {
  pr=n1-n2;
  cout<<"Difference of"<<n1<<"-"<<n2<<"="<<pr;
  }
  else if(ch=='*')
  {
  pr=n1*n2;
  cout<<"Multiplication of "<<n1<<"*"<<n2<<"="<<pr;
  }  
else if(ch=='/')
  {
  pr=n1/n2;
  cout<<"Division of "<<n1<<"/"<<n2<<"="<<pr;
  }
  else
  cout<<"Invalid Operator :/";
  return 0;
  
}
  
  
  
