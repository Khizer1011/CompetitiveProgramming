#include<iostream>
#include<map>
#include<vector>

using namespace std;
int main()
{
    long long int  n  , w  ,j =0;
    cin >> n >> w;

    vector <long long int > v ; 
    for (long long int  i = 0 ; i < n ;i++){
        long long int  k ;
        cin >> k;
        v.push_back(k);
    }
    sort(v.begin(),v.end());
    long long int i = 0 ,c=0;
    j = n-1 ;

    while (i <  j){
        if (v[i]+v[j]<=w){
            n--, i++ , j--;
        }
        else{
            j--;

        }  

    }
    cout << n;

      

    return 0;
}