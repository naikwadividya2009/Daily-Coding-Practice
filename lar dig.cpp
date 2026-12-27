

#include<iostream>
using namespace std;

class demo{

        int n = 58321;
        int max = 0;

        while (n > 0) {

            int rem = n % 10;

            if (rem > max) {
                max = rem;
            }

            n = n / 10;
        }

        System.out.println("Largest digit = " + max);
    }
}
