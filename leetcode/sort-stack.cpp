#include<iostream>
#include <cctype>
#include <cerrno>
#include <cfloat>
#include <ciso646>
#include <climits>
#include <clocale>
#include <cmath>
#include <csetjmp>
#include <csignal>
#include <cstdarg>
#include <cstddef>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <ctime>
#include <ccomplex>
#include <cfenv>
#include <cinttypes>
#include <cstdbool>
#include <cstdint>
#include <ctgmath>
#include <cwchar>
#include <cwctype>
#include <exception>
#include <stdexcept>
#include <algorithm>
#include <bitset>
#include <complex>
#include <deque>
#include <exception>
#include <fstream>
#include <functional>
#include <iomanip>
#include <ios>
#include <iosfwd>
#include <iostream>
#include <istream>
#include <iterator>
#include <limits>
#include <list>
#include <locale>
#include <map>
#include <memory>
#include <new>
#include <numeric>
#include <ostream>
#include <queue>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <vector>
#include <array>
#include <unordered_map>
#include <unordered_set>
using namespace std;
stack <int> s;
bool b =0;
int  k(int m){
    if (s.size()==1 && b==0){ 
        b=1;
        return 1e9;
    }
    if (s.size()==1 && b==1){
        int z = s.top();
        s.pop();

        return z;
    }
        
    
         
    
    int a = s.top() ; s.pop();

    int b = k(a);


    //b= max(a,b);
    if(a < s.top()){
        int f =k(a);
        if (f >= s.top()){
        s.push(f);
        return 1e9;
        }

       
    }
    else{
        s.push(a);
        
        
    }

    return b;

    



}
int main(){


 int ka;
 cin>> ka;
 while (ka){
    int c ;
    cin >> c;
    s.push(c);
    ka--;

 }

 k(1e9);


 while(!s.empty()){
    cout <<s.top() <<" ";
    s.pop();
 }
 
    


    
    return 0;
}