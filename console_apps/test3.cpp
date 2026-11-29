#include<iostream>
#include<string>
#include<vector>
using namespace std ;

class clsemployees 
{
private :                    // hide from all derived classess
    static int _bonus ;

protected :                  // hide from developer
    int salary = 0 ;

public :

    clsemployees () {}
    clsemployees ( string employee_name )
    {  
    employee_count ++ ;
    employee_id += employee_count ;
    }

    static int employee_count  ;
    int employee_id = 100 ;
    string employee_name ;
    void  print_salary ( )
    {
    cout << " employee salary is " << salary * _bonus << endl ;
    }
};
int clsemployees::_bonus = 1 ;
int clsemployees::employee_count = 0 ;




class clsdoctors : public clsemployees
{
public :

static int doctor_count  ;
int employee_id = 100 ;
string employee_name ;
void  print_salary ( )
{
cout << " employee salary is " << salary * _bonus << endl ;
}



};
class clsworkers : public clsemployees
{



};
class clsauditors : protected clsemployees
{



};





int main()
{


}


