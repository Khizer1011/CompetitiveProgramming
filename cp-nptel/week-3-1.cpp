#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main()
{
    int t,x,h,s=0;
    
    cin>> t ; 
    while(t--){
        vector<int> v;
        cin>> x>> h;
        for (int i = 0 ; i < x ;i++ ){
            int k ;
            cin >> k;
            v.push_back(k);
        }
        s = h;
        int i = 0;
        sort(v.begin(),v.end());
        for (i = 0 ; i < x ;i++ ){
            s-=v[i];
            if (s<0){
                cout << h <<" ";
                break;
            }
            else if(s>=0 && (i+1)==2){
                cout << s <<" ";
                break;
            }
        }
        cout <<"\n";
    }
    return 0;
}
