#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
double initial_monthly_rent=1000.0;
   double annual_increase_rate =0.03;
    int number_of_years = 5;
  double  total_for_five_year=0.0;

for (int year = 1; year <= number_of_years; ++year) {
    double current_monthly_rent =  initial_monthly_rent*pow(1+annual_increase_rate, (year-1));
    double total_rent_for_current_year= current_monthly_rent*12;
    total_for_five_year += total_rent_for_current_year;
    cout<<"year "<<year<<endl;
    cout<<"monthly rent : $ "<<current_monthly_rent<<endl;
    cout<<"total rent : $ "<<total_for_five_year<<endl;

    double monthly_rent_for_five_years =  initial_monthly_rent* pow(1+annual_increase_rate, (year-1));

}cout<<"\n--- Results---" <<endl;
    cout<< "monthly rent in five years : $ "<<monthly_rent_for_five_years <<endl;
    cout << "total rent for five years :$ "<<total_for_five_year<<endl;


    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}