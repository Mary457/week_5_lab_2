#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {

    int num, positive, negative, total, sum;
    cout<<"enter integer numbers :";
    cin>>num;
   while (cin>>num && num!=0) {
       if (num>0) {positive++;
       } else {
           negative++;
           }
       sum+=num;
       total++;
   }
   cout<<"the num of positives is :"<<positive<<endl;
    cout<<"the num of negatives is :"<<negative<<endl;
    cout<<"the total numbers is:"<<sum<<endl;

   if (total>0) {
       double average =static_cast<double>(sum)/total;
       cout<<"average is:"<<average<<endl;
   } else {
       cout<<"no such number"<<endl;
   }
    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}