#include<iostream>
#include<algorithm>
using namespace std;

int meeting(vector<int> &v){
    int c = 0 ; 
    for (int i = 0 ; i < v.size()-1 ; i++){

        int m =  *min_element(v.begin()+i,v.end());

        auto x = find(v.begin(),v.end(),m);

        reverse(v.begin()+i,x+1);

        c+=  distance(v.begin(),x)-i+1;
        

    }
    return c ;


}
int main()
{
    vector<int> v ;
    int n , k ;
   
    int t  ;
     cin >> t;
   
    while(t){
        cin>> n;
        for (int i=  0 ; i < n ; i++){
            cin>> k ;
            v.push_back(k);
        }
       




        t--;
    }
    
    return 0;
}