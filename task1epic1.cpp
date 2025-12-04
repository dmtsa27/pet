#include <iostream>
#include <iomanip>

using namespace std;
int main(){
    
    string Employee_name;
    int Hours_worked;
    double Hourly_rate;
    cout << "Please, enter employee's name :" << endl;
    cin >> Employee_name;
    cout << "Enter, the number of hours worked: " << endl;
    cin >> Hours_worked;
    cout << "Enter the hourly rate :";
    cin >> Hourly_rate;
    double Salary = (double)Hours_worked * (double)Hourly_rate;
    cout << Employee_name << "'s salary is " << fixed << setprecision(2) << Salary;
    return 0;
    
    
}
