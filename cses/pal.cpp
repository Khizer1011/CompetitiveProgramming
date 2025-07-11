#include<iostream>
#include<map>
#include<cstring>
#include<vector>
#include<string>
using namespace std;
int main(){
    string s;
    cin>>s; 
    if (s.size()==1) {cout << s; return 0; };
    map<char,int> mp1,mp;
    char s1[s.size()-1];
   
    memset(s1,' ',(s.size()-1));
    for(char i : s){
        mp[i]++;
    }
    vector < pair<char,int> > p;
    /*for (auto & u :mp1){
         cout <<u.first<<" "<<u.second;
        
    } */
    //sort the map in terms of higher second value using a lambda function;
    
    int cnt=0;
    // checks for No solution :if there is more than one char having odd frequency
   for(auto & i : mp){
        if(i.second%2==1){
            cnt++;
        }
         if(cnt>1){
            cout <<"NO SOLUTION\n";
            return 0;
        }
    }
    for (auto & i : mp){
        if(i.second%2==0){
            p.push_back(make_pair(i.first,i.second));
        }
    }
    for (auto & i : mp){
        if(i.second%2==1){
            p.push_back(make_pair(i.first,i.second));
        }
    }
    
    
    int  k = 0,j=s.size()-1, n=p.size(); 

    for (int  i = 0 ; i < n;i++){
        while (p[i].second!=0){
            if (p[i].second%2==0){
             s1[j--]=s1[k++]=p[i].first;
             p[i].second = p[i].second - 2;
            }
            else {
             s1[k++]=p[i].first;
             p[i].second = p[i].second - 1;
            }
        }

    }
    n=s.size();
    for (int i = 0 ; i < n;i++  ){
        cout << char(s1[i]);
    }
    


    
    return 0;
}