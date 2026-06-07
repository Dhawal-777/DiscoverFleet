#include<bits/stdc++.h>
using namespace std;
int main(){
    int age;
    cin>>age;
    if(age>=18) cout<<"Adult\n";
    else if(age>=0) cout<<"Not an adult";
    else cout<<"Enter positive age";
    return 0;
}