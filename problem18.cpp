#include <iostream>
using namespace std;
#include <cmath>

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
long long binary_number;
    cout<<"enter a binary number : " <<endl;
    cin>>binary_number;

   int decimal_number = 0;
    int power = 0;
    while (binary_number != 0) {
        decimal_number = decimal_number + binary_number%10;
        binary_number = binary_number/10;
        power++;
    }
cout<< "the decimal number is :"<<decimal_number<<endl;


    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}