#include<iostream>
#include<unordered_map>
#include<string>
using namespace std;
int main(){
    

    long long int cnt=0,mx=0; char can;
    string s;
    cin >> s;
    can=s[0];
    for (int i = 0 ; i < s.size(); i++){
        
        if (can == s[i]) cnt++;
        else {
            can=s[i];
             mx =max(cnt,mx);
            cnt=1;
        }
       
    }
    cout  << mx;

    
}

  

