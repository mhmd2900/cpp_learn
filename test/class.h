#pragma once
#include<string>
using namespace std ;



class Employees 
{
protected :
string name = "unknown";
int salary = 1000 ;

public :
Employees ( ) { }
Employees ( string n , int s )
{ name = n ;   salary = s ; }

virtual void get_salary () = 0 ;
virtual void print ( )
{
cout << " name is " << name << "\n basic salary is " << salary << endl ;
}

};


class Sales : public Employees
{
private :
int sales = 0 ;
int commission = 0 ;

public :
Sales ( string n , int s  , int sal , int com ) :   Employees ( n , s )
{ sales = sal ;   commission = com ; }

void get_salary ()
{
cout << " salary is " << salary + ( sales * commission ) << endl ; 
} 

void print ( ) override 
{
Employees::print();
cout << " salary now is " ;
get_salary();
}

};



class Engineers : public Employees
{
private :
int hours = 0 ;
int rate = 0 ;

public :
Sales ( string n , int s  , int h  , int r ) :   Employees ( n , s )
{ hours = h ;   rate = r ; }

void get_salary ()
{
cout << " salary is " << salary + ( hours * rate ) << endl ; 
} 

void print ( ) override 
{
Employees::print();
cout << " salary now is " ;
get_salary();
}

};



// class Sales : public Employees
// {
// private :
// int sales = 0 ;
// int commission = 0 ;

// public :
// Sales ( string name , int salary  , int sales , int commission ) :   Employees ( name , salary )
// { this->sales = sales ;   this->commission = commission ; }

// void get_salary ()
// {
// cout << " salary is " << salary + ( sales * commission ) << endl ; 
// } 

// void print ( ) override 
// {
// Employees::print();
// cout << " salary now is " ;
// get_salary();
// }

// };



// class Engineers : public Employees
// {
// private :
// int hours = 0 ;
// int rate = 0 ;

// public :
// Engineers ( string name , int sales  , int hours  , int rate ) :   Employees ( name , salary ) 
// { this->hours = hours ;   this->rate = rate ; }

// void get_salary ()
// {
// cout << " salary is " << salary + ( hours * rate ) << endl ; 
// } 

// void print ( ) override 
// {
// Employees::print();
// cout << " salary now is " ;
// get_salary();
// }

// };