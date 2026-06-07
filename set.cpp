#include<bits/stdc++.h>
using namespace std;
void explainSet(){
    set<int> st;
    st.insert(1);//{1}
    st.insert(5);//{1,5}
    st.insert(1);//{1,5} , each element is unique 
    st.insert(2);//{1,2,5} , set is sorted 

    st.erase(5);//it takes logarithmic time
    auto it = st.find(2);
    st.erase(it);// it takes constant time

    set<int> s = {1,2,3,4,5,5,4};
    for(auto it : s){
        cout<<it<<" ";
    }
cout<<endl;
    auto it1 = s.find(2);
    auto it2 = s.find(5);
    s.erase(it1,it2);
    for(auto it : s){
        cout<<it<<" ";
    }
}
int main(){
    explainSet();
    return 0;
}