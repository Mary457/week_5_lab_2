#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
int num ;
    cout<<"Enter the number : ";
    cin>>num;
    int sum = 0;
    int temp_num = num;
    while(temp_num!=0) {
        int digit = temp_num%10;
        sum+=digit;
        temp_num = temp_num/10;
    }
    cout<<"the sum of the digits is :"<<sum<<endl;

    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}