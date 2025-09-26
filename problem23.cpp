#include <iostream>
using namespace std;


int mani () {
    int n=0;
    long long current_power = 1;
    while (current_power <30000) {
        current_power*=2;
        n++;
    }
    n--;

    cout<<"the largest integer n such that 2^n <30,000 is :" <<n<<endl;

    return 0;
}
