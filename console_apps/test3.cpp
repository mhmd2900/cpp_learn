#include<iostream>
#include<string>
#include<vector>
using namespace std ;

class clsemployee 
{
private :                    // hide from all derived classess
static int _bonus ;

protected :                  // hide from developer
int salary = 0 ;

public :
static int count  ;
int id ;
string name ;

void print_salary ( )
{
cout << " employee salary is " << salary * _bonus << endl ;
}

};
int clsemployee::_bonus = 1 ;
int clsemployee::count = 0 ;



int main()
{


}


