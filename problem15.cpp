#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {

    int n;
    cout<< "input value for nth term :" << endl;
    cin >> n;

    double sum = 0.0;
    cout<<"output:\n";
    for (int i = 1; i <= n; ++i) {
        cout<<"1/"<<i;
        sum = sum + 1.0/i;
        if (i<n) {
            cout<<" + ";
        }
    }
      cout<<"\nThe sum is 2"
             << sum<<endl;


    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}