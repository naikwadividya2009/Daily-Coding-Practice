
#include<iostream>
using namespace std;

class demo{

        int n = 58321;
        int min = 9;

        while (n > 0) {

            int rem = n % 10;

            if (rem < min) {
                min = rem;
            }

            n = n / 10;
        }

        System.out.println("Smallest digit = " + min);
    }
}
