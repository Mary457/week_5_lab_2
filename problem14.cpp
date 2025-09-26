#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {

    int num;
    cout<< "enter the depth of the number triangle :" << endl;
    cin >> num;
if (num==0) {
    cout<<"the depth is zero"<<endl;
    return 0;
}
    for (int i = 1; i <= num; ++i) {
        for (int j = 1; j <= i; ++j) {
            cout<<i;
        }
        cout<<endl;
    }


    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}