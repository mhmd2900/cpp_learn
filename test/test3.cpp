#include<iostream>
#include<string>
#include<vector>
using namespace std ;

class clsemployees 
{
private :
int _friend_member = 12 ;
public :
    static int employee_count  ;
    int employee_id = 1000 ;
    string employee_name ;
    int bonus = 200 ;

    clsemployees () 
    {
    employee_count ++ ;
    employee_id = employee_count +  1000 ;
    }

    clsemployees ( string name )
    {  
    employee_name = name ;
    employee_count ++ ;
    employee_id = employee_count +  1000 ;
    }

    virtual void  print_salary ( ) = 0 ;

friend class clsdoctors ;
};
int clsemployees::employee_count = 0 ;



class clsdoctors : public clsemployees
{
private :
int _friend_member2 = 99 ;
protected :                  
    int doctor_salary = 5000 ;
    static int doctor_bonus ;


public :
    clsdoctors ( string name ) : clsemployees (name)
    {  
    clsemployees::employee_name = name ;
    doctor_count ++ ;
    doctor_id = doctor_count + 200 ;
    }
static int doctor_count  ;
int doctor_id = 200 ;
int employee_id = clsemployees::employee_id ;
string doctor_name ;
void  print_salary ( ) override
{
cout << " doctor salary is " << doctor_salary * doctor_bonus + clsemployees::bonus << endl ;
}
int ppp = clsemployees::_friend_member ;
friend void test_friend_function ( );
};
int clsdoctors::doctor_bonus = 2 ;
int clsdoctors::doctor_count = 0 ;

clsdoctors cls1("test friend") ;
void test_friend_function ( )
{
cout << cls1._friend_member2 << endl ;
}




class clsworkers : public clsemployees
{
protected :                  
    int worker_salary = 2000 ;
    static int worker_bonus ;


public :
    clsworkers ( string name ) : clsemployees ( name )
    {  
    clsemployees::employee_name = name ;
    worker_count ++ ;
    worker_id = 300 + worker_count ;
    }
    static int worker_count  ;
    int worker_id = 300 ;
    int employee_id = clsemployees::employee_id ;
    string worker_name ;
    void  print_salary ( ) override
    {
    cout << " worker salary is " << worker_salary * worker_bonus + clsemployees::bonus << endl ;
    }

};
int clsworkers::worker_bonus = 3 ;
int clsworkers::worker_count = 0 ;





class clsauditors : protected clsemployees  // intended to protect salary privacy against developers
{
protected :                  
    int auditor_salary = 1000 ;
    static int auditor_bonus ;

public :
    clsauditors ()     // intended to not need name
    {  
    auditor_count ++ ;
    auditor_id = 400 + auditor_count ;
    }
    static int auditor_count  ;
    int auditor_id = 0 ;
    int employee_id = clsemployees::employee_id ;
    string auditor_name ;
    void  print_salary ( ) override
    {
    cout << " auditor salary is " << auditor_salary * auditor_bonus + clsemployees::bonus<< endl ;
    }

};
int clsauditors::auditor_bonus = 5 ;
int clsauditors::auditor_count = 0 ;





int main()
{

cout << "-------------doctors\n";
clsdoctors doctor[3] = {{"ahmed"}, {"mhmd"} , {"ali"}};
cout << doctor[1].doctor_id << endl ;
cout << doctor[1].employee_id << endl ;
cout << doctor[1].doctor_count << endl ;
cout << clsemployees::employee_count << endl ;
doctor[1].print_salary();


cout << "-------------workers\n";
clsworkers worker[2] = {{"ligo"} , {"bebo"}};
cout << worker[1].worker_id << endl ;
cout << worker[1].employee_id << endl ;
cout << worker[1].worker_count << endl ;
cout << clsemployees::employee_count << endl ;
worker[1].print_salary();


cout << "-------------auditors\n";
clsauditors auditor[2] ;
cout << auditor[1].auditor_id << endl ;
cout << auditor[1].employee_id << endl ;
cout << auditor[1].auditor_count << endl ;
cout << clsemployees::employee_count << endl ;
auditor[1].print_salary();


clsemployees* emp_p[5] = { &doctor[0] , &doctor[1] , &doctor[2] , &worker[0] , &worker[1] } ; // can not add auditors

cout << "--------------------------------------\n";
emp_p[1]->print_salary();
emp_p[3]->print_salary();

test_friend_function();
}

