#include<iostream>
using namespace std;
int main()
{
    int  n, k, l, c, d, p, nl, np;
    cin >> n >> k >> l >> c >> d >> p >> nl >> np;
    int tlime = c * d,tcap = k*l ,cnt=0;
    while (tlime >0 && tcap >=nl && p>=np ){
        tcap -= nl;
        tlime--;
        p-=np;
        cnt ++;
    }
    cout << cnt /n;


    return 0;
}