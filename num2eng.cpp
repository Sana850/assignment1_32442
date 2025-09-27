#include <iostream>
using namespace std;
int main(){
    int num;
    cout << "entee the cheque number: "<<endl;
    cin >> num;
    if(num>-999999 && num<999999){
        if(num==0){
            cout<<"zero";
        }
        if(num<0){
            cout<<"negative";
            num = -num;
        }
        // printing thousands
       if(num>=1000){
        int thousand = num/1000;
        if(thousand == 1)
        cout<<"one thousand";
        else if(thousand == 2)
        cout << "two thousand";
        else if(thousand == 3)
        cout << "three thousand";
         else if(thousand == 4)
        cout << "four thousand";
        else if(thousand == 5)
        cout << "five thousand";
         else if(thousand == 6)
        cout << "six thousand";
        else if(thousand == 7)
        cout << "seven thousand";
         else if(thousand == 8)
        cout << "eight thousand";
        else if(thousand == 9)
        cout << "nine thousand";
        num = num%1000; //remainder stored removes thousand 
    }
    //printing hundreds 
    if(num>=100){
        int hundred = num/100;
        if(hundred == 1)
        cout << " one hundred";
        else if(hundred == 2)
        cout << " two hundred";
        else if(hundred== 3)
        cout << " three hundred";
        else if(hundred == 4)
        cout << " four hundred";
        else if(hundred == 5)
        cout << " five hundred";
        else if(hundred == 6)
        cout << " six hundred";
        else if(hundred == 7)
        cout << " seven hundred";
        else if(hundred == 8)
        cout << " eight hundred";
        else if(hundred == 9)
        cout << " nine hundred";
        num = num%100; // remainder stored removes hundred
    }
    // printign tens 
    if(num >= 20){
        int tens = num/10;
        if(tens == 2)
        cout << " twenty";
        else if(tens == 3)
        cout<<" thirty";
        else if(tens == 4)
        cout << " forty";
        else if(tens == 5)
        cout << " fifty";
        else if (tens == 6)
        cout << " sixty";
         else if(tens == 7)
        cout << " seventy";
        else if(tens == 8)
        cout << " eighty";
        else if (tens == 9)
        cout << " ninty";
        num = num%10; //remainder stored tens removed units storef in num
    }
    if(num >=0 && num < 20){
        if(num == 1)
        cout << " one";
        else if(num==2)
        cout << " two";
        else if(num==3)
        cout << " three";
        else if(num == 4)
        cout << " four";
        else if(num ==5)
        cout << " five";
        else if(num==6)
        cout << " six";
        else if(num==7)
        cout << " seven";
        else if(num == 8)
        cout << " eight";
        else if(num == 9)
        cout << " nine";
        else if(num==10)
        cout << " ten";
        else if(num==11)
        cout << " elevn";
        else if(num == 12)
        cout << " twelve";
        else if(num = 13)
        cout << " thirteen";
        else if(num==14)
        cout << " fourteen";
        else if(num==15)
        cout << " fifteen";
        else if(num == 16)
        cout << " sixteen";
        else if(num = 17)
        cout << " seventeen";
        else if(num==18)
        cout << " eighteen";
        else if(num==19)
        cout << " nineteen";
    }
}
return 0;
}
    