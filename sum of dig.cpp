#include<iostream>
using namespace std;

class demo
{
int n = 123;
int sum = 0;

 while (n > 0)
{
    int rem = n / 10;
    sum = sum + rem;
    n = n % 10;
}
cout>>"Sum="<<sum<<endl;
}