#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    int n ,x,y, p=0,ans=0;
    cin >> n;
    while (n--){
        cin >> x >> y;
        ans=0,p=0;
        for (int  i = 0 ; i < x ;i++){
            int k;
            cin >> k;
            ans =max(ans,k-p);
            p = k;
        }
        ans = max (ans,2*(y-p));
        cout << ans << endl;
    }
    return 0;
}