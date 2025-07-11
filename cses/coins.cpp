#include<iostream>
using namespace std;
int main()
{

    int n,a,b;
    cin>>n;
    for (int i = 1; i <= n; i++){
      cin>> a >> b;
      if((2*a-b)%3 || 2*a-b<0 ||(2*b-a)%3 || 2*b-a<0 ) cout <<"NO\n";
      else cout << "YES\n";
    }
    
    return 0;
}