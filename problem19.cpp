#include <iostream>
using namespace std;
#include <cmath>

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {

    int n ;
    cout<<"Enter the number : ";
    cin>>n;
    cout<<endl;
    for (int i = 2; i*i <= n; i++) {
        while (n% i == 0) {
            cout<<i<<" ";
            n/=i;
        }
    }

    if (n>1) {
        cout<<n;
    }
    cout<<endl;

    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}