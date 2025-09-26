#include <iostream>
using namespace std;



// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
int seconds;
    cout<<"Enter the number of seconds: ";
    cin>>seconds;
    for (int i = seconds-1; i >= 1; i--) {
        cout << i<< "second"<<(i==1 ? " " : "s") <<"remaining" <<endl;
    }
    cout<<"stopped"<<endl;


    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}