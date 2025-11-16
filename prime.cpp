
#include <iostream>
using namespace std;


bool isPrime(int num){

    
    if(num==1){
        return false;
    }

    if(num == 2){
        return true;
    }

    for(int i = 2; i<num; i++){
        if(num%i == 0 ){
            
            return false;
        }
    }

    return true;
}

int main(){

    int num1, num2;

    cout<<"Enter your number 1: ";
    cin>> num1;

    cout<<"Enter your number 2: ";
    cin>> num2;

    cout<<"number 1 is: ";
    if(isPrime(num1)){
        cout<<"Is Prime.";
    }
    else{
        cout<<"Not Prime";
    }

    cout<<"number 2 is: ";
    if(isPrime(num2)){
        cout<<"Is Prime.";
    }
    else{
        cout<<"Not Prime";
    }

    for(int i=num1; i<=num2; i++){
        if(isPrime(i)){
            cout<<i<<endl;
        }
    }


    

}