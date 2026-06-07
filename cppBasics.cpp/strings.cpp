#include<bits/stdc++.h>
using namespace std;
int main(){
    string str ;
    getline(cin,str);
    char ch;
    cout<<"Enter character: ";
    cin>>ch;
    for(int i=0;i<str.size() ;i++){
        if(str[i]==ch) cout<<i<<endl;
    }
    return 0;
}