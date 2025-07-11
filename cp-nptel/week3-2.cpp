#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main()
{
    int t,n,x,s=0;
    int m = -1e9  , o =0 ;
    
    cin>> t ; 
    while(t--){
        vector<int> v;
        cin>> n>> x;
        for (int i = 0 ; i < n ;i++ ){
            int k ;
            cin >> k;
            v.push_back(k);
        }
        for (int i = 0; i < n; i++){
            o = max(v[i] , v[i]+o);
            m = max(m,o);
            
        }
        cout << m*x;
        
    }
    return 0;
}