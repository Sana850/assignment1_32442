#include <iostream>
using namespace std;
int main(){
int row = 4;
for(int i =0;i<row;i++){
//spaces 
    for(int j =0; j<row-i-1;j++){
        cout << " ";

    }
// num1
    for(int j =1; j<=i+1;j++){
        cout << j;
    }
//num set 2
    for(int j =i; j>=1;j--){
        cout << j;
    }
    cout <<endl;

}





return 0;
}