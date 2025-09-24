#include <iostream>
#include <conio.h>


struct Employee 
{
    int ID;
    std::string FirstName;
    std::string LastName;
    float HoursWorked;
    float HourlyRate;
};

int EmployeeCount()
{
    int resp;
    std::cout << "How many employees are there: ";
    std::cin >> resp;
    return resp;
}

int main()
{
    int resp = EmployeeCount();
    Employee* companyEmployees = new Employee[resp];

    for (int index = 0; index < resp; index++)
    {
        std::cout << "Enter the ID for Employee " << index + 1 << ": ";
        std::cin >> companyEmployees[index].ID;
        std::cout << "Enter the First Name for Employee " << index + 1 << ": ";
        std::cin >> companyEmployees[index].FirstName;
        std::cout << "Enter the Last Name for Employee " << index + 1 << ": ";
        std::cin >> companyEmployees[index].LastName;
        std::cout << "Enter the Hours Worked for Employee " << index + 1 << ": ";
        std::cin >> companyEmployees[index].HoursWorked;
        std::cout << "Enter the Hourly Rate for Employee " << index + 1 << ": ";
        std::cin >> companyEmployees[index].HourlyRate;
    }
    std::cout << "Pay Report" << "\n";
    std::cout << "----------" << "\n";

    float totalpay = 0.00f;
    for (int index = 0; index < resp; index++)
    {
        float pay = companyEmployees[index].HourlyRate * companyEmployees[index].HoursWorked;
        totalpay += pay;
        std::cout << companyEmployees[index].ID << ". " << companyEmployees[index].FirstName
            << " " << companyEmployees[index].LastName << ": $" << pay << "\n";

    }
    std::cout << "Total Pay: $" << totalpay;
}