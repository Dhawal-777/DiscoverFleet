#include <iostream>
using namespace std;
int main() {
    int age ;
    cin>>age;
    if(age<0) cout<<"Invalid age";
    else if(age<18) cout<<"NE\n";
    else if(age<=57){
        if(age<55) cout<<"Eligible";
        else cout<<"Eligible but retirment soon";
    }
    else cout<<"Retiremnt time";
    return 0;
}