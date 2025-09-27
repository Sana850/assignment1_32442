#include <iostream>
#include <cstdlib>
using namespace std;
int main(){
int num1,den1,num2,den2,GCD;
int result_num,result_den;
char operation;
cout<<"enter numerator and denominator of the first fraction: "<<endl;
cin >> num1 >> den1;
cout<<"enter numerator and denominator of the second fraction: "<<endl;
cin>>num2>>den2;
cout << "choose operation (+,-,*,/): "<<endl;
cin>>operation;
if(den1 == 0 || den2 == 0){
    cout<<"invalid denominator"<<endl;
    return 1;
}
if(operation == '+'){
    result_num = (num1*den2)+(num2*den1);
    result_den = (den1*den2);
}
else if(operation == '-'){
    result_num = (num1*den2)-(num2*den1);
    result_den = (den1*den2);
}
else if(operation == '*'){
    result_num = (num1*num2);
    result_den = (den1*den2);
}
else if(operation == '/'){
    result_num = (num1*den2);
    result_den = (den1*num2);
}
else{
    cout << "invalid operator";
}
//calculatng gcd
int a = abs(result_num);
int b = abs(result_den);
while(a != b){
    if(a>b){
        a = a - b;
    }
    else{
        b = b - a;
    }
}
GCD = a;
result_num = result_num/GCD;
result_den = result_den/GCD;
cout << "Result: "<<result_num<<"/"<<result_den<<endl;





return 0;
}