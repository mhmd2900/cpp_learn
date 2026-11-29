#include<iostream>
#include<string>
#include<vector>
using namespace std ;

class clsemployees 
{
private :                    // hide from all derived classess
    static int _bonus ;

protected :                  // hide from developer
    // int doctor_salary = 15000 ;
    // int worker_salary = 3000 ;
       int salary = 0 ;
public :

    clsemployees () 
    {
    employee_count ++ ;
    employee_id += employee_count ;
    }
    clsemployees ( string name )
    {  
    employee_name = name ;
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
protected :                  
    int doctor_salary = 15000 ;
    static int doctor_bonus ;


public :
    clsdoctors ( string name )
    {  
    doctor_name = name ;
    doctor_count ++ ;
    doctor_id += doctor_count ;
    }
static int doctor_count  ;
int doctor_id = 200 ;
string doctor_name ;
void  print_salary ( )
{
cout << " doctor salary is " << doctor_salary * clsemployees_bonus << endl ;
}
};
int clsdoctors::doctor_bonus = 1 ;
int clsdoctors::doctor_count = 0 ;



class clsworkers : public clsemployees
{



};





class clsauditors : protected clsemployees
{



};





int main()
{


}


