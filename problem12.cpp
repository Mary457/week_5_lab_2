#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    char  symbol = '*';
    int num;
    cout<< "enter a num to represent:" << endl;
    cin >> num;


    for (int i = 1; i <= num; i++) {
        for (int j = 1; j <= num; j++) {
            cout<<"*";
        }
        cout<<endl;
    }


    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}