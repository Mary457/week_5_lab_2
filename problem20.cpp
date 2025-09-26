#include <iostream>
using namespace std;
#include <cmath>

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {

  int terms [] = {1000,20000,100000};
    for (int i_val : terms) {
        double pi_approx=0.0;
        for (int i=0;i<i_val;  ++i) {
            double term = 1.0/(2.0*i+1.0);
            if (i%2==1) {
                pi_approx+=term;
            }
        }
        pi_approx*=4.0;
        cout<<"PI for i : "<<i_val<<":"<<pi_approx<<endl;
    }
    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}