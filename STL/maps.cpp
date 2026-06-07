#include<bits/stdc++.h>
using namespace std;
void explainMaps(){
    map<int,char> mpp;
    mpp.insert({1,'A'});
    mpp.insert({3,'V'});
    mpp.emplace(2,'X');

    for(auto it : mpp){
        cout<<it.first<<" "<<it.second<<endl;
    }

    auto it1  = mpp.lower_bound(2);
    cout<<it1->second<<endl;//X

    auto it2 = mpp.upper_bound(2);
    cout<<it2->second;//V
}
int main(){
    explainMaps();
    return 0;
}