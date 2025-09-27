#include <iostream>
#include <cmath>
using namespace std;
int main(){
double Num,midpoint,function;
float result;
double tol = 0.01;
double a = 0;
double b;
cout << "enter the number: ";
cin >> Num;

b = (Num<1)?1:Num; // if num < 1 then b = 1
while((b-a)>=tol){
    midpoint = (a+b)/2;
    function = midpoint*midpoint - Num;
    if(abs(function)<tol){
        break;
    }
    //checking if f(m) has the same sign as f(a)
    if((function*(a*a-Num) > 0)){ //if two numbers have the same signs their product will always be positive
        a=midpoint;
    }
    else{
        b = midpoint;
    }

}
result = (a+b)/2;
cout << "square root of "<<Num<<" is "<<result<<endl;








return 0;
}