#include<iostream>
using namespace std;

class demo
{
int n = 123;
int mul = 1;

 while (n > 0)
{
    int rem = n / 10;
    mul = mul* rem;
    n = n % 10;
}
cout>>"mul="<<mul<<endl;
}