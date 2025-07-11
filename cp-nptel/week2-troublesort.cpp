#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main()
{
    vector<int> v;
    int n , k ;
   
    int t  ;
     cin >> t;
   
    while(t){
        cin>> n;
        for (int i=  0 ; i < n ; i++){
            cin>> k ;
            v.push_back(k);
        }
        for (int i = 0; i < v.size()-2; i++){

           
        }
        
        for (int i : v){cout <<i<<" ";}




        t--;
    }
    
    return 0;
    return 0;
}