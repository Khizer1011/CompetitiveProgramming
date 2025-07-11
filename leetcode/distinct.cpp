#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;
int main(){

    long long int n;
    cin>>n;
    int c = 1 , k ;
    vector<int> v1;
    for (long long int  i = 0 ; i < n ; i++){
        cin>>k;
        v1.push_back(k);
    }

    sort (v1.begin(),v1.end());
    for (long long int i = 1 ; i < v1.size() ; i++){
        if (v1[i]!=v1[i-1]) c++;
    }

    
    cout << c;
    return c;
}