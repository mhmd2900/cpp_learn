// g++  test1.cpp   test2.cpp     -o test1.exe    -g  -Wall ;    if ($?) { .\test1.exe }
#include<iostream>
#include<string>
//#include"class.h"

using namespace std ;


class Employees 
{
public :
string name = "unknown";
char name2[3] = "un";
int salary = 0 ;

public :

static void fun1 (Employees* emp)
{
cout << emp->name << endl ;
}


void fun2 ()
{
fun1(this);
}


Employees ( ) { }
Employees ( string name , int salary )
{ this->name = name ;   this->salary = salary ; }
Employees ( int salary )
{ this->salary = salary ; }

//virtual void get_salary () = 0 ;
// virtual void print ( )
// {
// cout << " name is " << name << "\n basic salary is " << this->salary << endl ;
// }

Employees operator ++ (  )
{
salary ++ ;
return *this ;
}

Employees operator += (  Employees emp  )
{
// salary += emp.salary ;
// return *this ;
int g = salary + emp.salary ;
return Employees(g) ;
}


Employees operator + ( Employees emp )
{
// salary += emp.salary ;
// return *this ;
int g = salary + emp.salary ;
return Employees(g) ;
}


bool operator == ( Employees emp )
{
return ( salary == emp.salary );
}
};

int main()
{

Employees emp1 ("mhmd" , 2000 );
Employees emp2 ("ali" , 1000 );
Employees emp3;


// cout << emp1.salary << endl;
// cout << emp2.salary << endl;
// cout << emp3.salary << endl;

Employees emp4 ;
// emp4 += emp1 ;
emp3 +=emp1 ;  
//emp3 = emp3 + emp1 ;
cout << emp1.salary << endl;
cout << emp2.salary << endl;
cout << emp3.salary << endl;
cout << emp4.salary << endl;

cout << (emp1 == emp2) << endl ;


}
