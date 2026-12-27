
#include<iostream>
using namespace std;

class demo{

        int n = 12345;
        int count = 0;

        while (n > 0) {
            count = count + 1;
            n = n / 10;
        }

        System.out.println("Total digits = " + count);
    }

