#include <iostream>
using namespace std;
#include <iomanip>


const double  miles_to_km_factor = 1.609;

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {

cout<<fixed <<setprecision(3);
    cout<<"miles "<< setw(15) << "kilometers"<<endl;
    cout<<"----"<<setw(15)<<"----"<<endl;
    for (int miles = 1; miles<=10; ++miles) {
        double kilometers = miles*miles_to_km_factor;
        cout<<miles<< setw(15)<<kilometers<<endl;

    }

    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}