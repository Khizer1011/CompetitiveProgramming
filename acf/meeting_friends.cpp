#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    int x,y,z,r=0;
    cin >> x >> y>> z;
    r=min((abs(y-x)+abs(z-x)),min((abs(x-y)+abs(z-y)),(abs(y-z)+abs(x-z))));
    cout << r;
    return 0;
}