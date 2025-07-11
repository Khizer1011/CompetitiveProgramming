#include<iostream>
#include<vector>
#include<map>
typedef long long int lli;
using namespace std;
int main(){
    map <int , lli > mp;

    vector <int > nums ;
    lli n ;
    cin >> n;
     for (lli i = 0 ; i < n ; i++ ){
        int  k ; 
        cin >> k;
        nums.push_back(k);
        mp[k]++;
    }

    cout << mp.size();
}