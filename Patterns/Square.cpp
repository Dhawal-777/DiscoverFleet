#include<bits/stdc++.h>
using namespace std;
void patternSquare(int n){
    for(int i=0;i<n;i++){
        for(int j=0 ; j<n ; j++){
            cout<<"*";
        }
        cout<<endl;
    }
}
void InvertedPyramid(int n){
    for(int i=1; i<=n ; i++){
        for(int j=1 ; j<=n-i+1 ; j++){
            cout<<"*";
        }
        cout<<endl;
    }
}
void pyramid(int n){
    for(int i=1 ; i<=n ; i++){
        for(int j=n-i ; j>0 ; j--){
            cout<<" ";
        }
        for(int k=1 ; k<=2*i-1;k++){
            cout<<"*";
        }
        cout<<endl;
    }
}
void Invertedpyramid(int n){
    for(int i=0 ; i<n; i++){
        for(int j=0;j<i;j++){
            cout<<" ";
        }
        for(int j=0;j<2*(n-i)-1;j++){
            cout<<"*";
        }
        for(int j=0 ; j<i;j++){
            cout<<" ";
        }
        cout<<endl;
    }
}
void pattern10(int n){
    for(int i=0;i<n;i++){
        if(i<(n+1)/2){
            for(int j=0;j<=i;j++){
                cout<<"*";
            }
        }
        else{
            for(int j=i-1;j>0;j--){
                cout<<"*";
            }
        }
        cout<<endl;
    }
}
void pattern11(int n){
    for(int i=0;i<n;i++){
        int start;
        if(i%2==0) start = 1;
        else start = 0;
        for(int j=0;j<=i;j++){
            cout<<start;
            start = 1 - start;
        }
        cout<<endl;
    }
}
void pattern12(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<j;
        }
        for(int j=1;j<=2*(n-i);j++){
            cout<<" ";
        }
        for(int j=i;j>0;j--){
            cout<<j;
        }
        cout<<endl;
    }
}
void pattern13(int n){
    int num = 1;
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cout<<num<<" ";
            num++;
        }
        cout<<endl;
    }
}
void pattern14(int n){
    char ch;
    for(int i=1;i<=n;i++){
        for(int j=65;j<i+65;j++){
            ch = (char)j;
            cout<<ch<<" ";
        }
        cout<<endl;
    }
}
void pattern16(int n){
    char  ch = 'A';
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<ch<<" ";
        }
        ch = 'A' + i;
        cout<<endl;
    }
}
void pattern17(int n){
    /*for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        for(char ch = 'A';ch<'A'+i;ch++){
            cout<<ch;
        }
        if(i>=2){
            for(char ch = 'A'+i-2;ch>='A';ch--){
                cout<<ch;
            }
        }
        cout<<endl;
    }*/
   for(int i=0;i<n;i++){
    char ch = 'A';
     for(int j=0;j<n-i-1;j++){
        cout<<" ";
   }
     for(int j=0;j<2*i+1;j++){
        cout<<ch;
        if(j<i) ch++;
        else ch--;
     }
     cout<<endl;
}
}
void pattern18(int n){
    /*for(int i=0;i<n;i++){
        for(char ch = 'A'+n-i-1;ch<'A'+n;ch++){
            cout<<ch;
        }
        cout<<endl;
    }*/
   for(int i=0;i<n;i++){
    char ch = 'A'+n-i-1;
    for(int j=0;j<=i;j++){
        cout<<ch;
        ch++;
    }
    cout<<endl;
   }
}
void pattern19(int n){
    for(int i=0;i<n;i++){
        if(i<=n/2){
        int spaces = 0;
        for(int j=0;j<n-i;j++){
            cout<<"*";
        }
        for(int j=0;j<spaces;j++){
            cout<<" ";
        }
        for(int j=0;j<n-i;j++){
            cout<<"*";
        }
        spaces+=2;
    }
    else{
        int spaces = n-2;
        for(int j=0;j<n/2-i;j++){
            cout<<"*";
        }
        for(int j=0;j<spaces;j++){
            cout<<" ";
        }
        for(int j=0;j<=i;j++){
            cout<<"*";
        }
        spaces-=2;
    }
    cout<<endl;
    } 
}
void pattern20(int n){
    /*int stars = 1;
    int spaces = n-1;
    for(int i=0;i<n;i++){
        for(int j=0;j<stars;j++){
            cout<<"*";
        }
        for(int j=0;j<spaces;j++){
            cout<<" ";
        }
        for(int j=0;j<stars;j++){
            cout<<"*";
        }
        if(i<n/2){
            stars++;
            spaces-=2;
        }
        else{
            stars--;
            spaces+=2;
        }
        cout<<endl;
    }*/
   int stars = 1;
   int spaces = 2*(n-1);
   for(int i=0;i<2*n-1;i++){
    for(int j=0;j<stars;j++){
        cout<<"*";
    }
    for(int j=0;j<spaces;j++){
        cout<<" ";
    }
    for(int j=0;j<stars;j++){
        cout<<"*";
    }
    if(i<n-1){
        stars++;
        spaces-=2;
    }
    else{
        stars--;
        spaces+=2;
    }
    cout<<endl;
   }
}
void pattern21(int n){
    for(int i=0;i<n;i++){
        if(i==0||i==n-1){
            for(int j=0;j<n;j++){
                cout<<"*";
            }
        }
        else{
            cout<<"*";
            for(int j=0;j<n-2;j++){
                cout<<" ";
            }
            cout<<"*";
        }
        cout<<endl;
    }
}
void pattern22(int n){
    for(int i=0;i<2*n-1;i++){
        for(int j=0;j<2*n-1;j++){
            int top = i;
            int bottom = 2*(n-1)-i;
            int right = 2*(n-1) -j;
            int left = j;
            cout<<n-min(min(top,bottom),min(left,right));
        }
        cout<<endl;
    }
}
int main(){
    int t;
    cin>>t;
    for(int i =0 ; i<t ; i++){
        int n;
        cin>>n;
        pattern22(n);
    }
    return 0;
}