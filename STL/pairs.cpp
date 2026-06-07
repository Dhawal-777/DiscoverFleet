#include<bits/stdc++.h>
using namespace std;
void explainPairs(){
    pair <int , int> p1 = {1,5};
    cout<<p1.first<<" "<<p1.second<<endl;
    pair <int , pair<int , float>> p2 = {1,{2,5.4}};
    cout<<p2.first<<" "<<p2.second.first<<" "<<p2.second.second<<endl;
    pair <int , int> arr[] = {{1,2},{2,3},{3,4}};
    cout<<arr[2].second; // 4
}
int main(){
    explainPairs();
    return 0;
}