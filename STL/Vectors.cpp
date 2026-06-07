#include<bits/stdc++.h>
using namespace std;
void explainVectors(){
    /*vector <int> v1;// empty vector
    v1.push_back(1); // add 1 to the end of vector by increasing its size by one
    v1.emplace_back(3); // similar to pushback
    cout<<v1[0]<<" "<<v1[1]<<endl;

    vector<pair<int,int>> v2;
    v2.push_back({1,3});
    v2.emplace_back(2,4);
    cout<<v2[0].first<<" "<<v2[1].first<<endl;

    vector<int> v3 = {10,20,30,40};
    vector<int>::iterator it = v3.begin();
    cout<<*it<<endl;
    it++;
    cout<<*it<<endl;
    */
    
    vector<int> v = {10,20,30,40,50};
    /*for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }*/
    /*for(vector<int>::iterator it=v.begin(); it!=v.end();it++){
        cout<<*it<<" ";
    }
    for(auto it : v){
        cout<<it<<" ";
    }*/

    //Deletion
    /*v.erase(v.begin()+1,v.end()-1);
    for(auto it : v){
        cout<<it<<" ";
    }*/
    v.insert(v.begin(),3,15);//{15,15,15,10,20,30,40,50}
    for(auto it : v){
        cout<<it<<" ";
    }
}
int main(){
    explainVectors();
    return 0;
}