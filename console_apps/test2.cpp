#include<iostream>
#include<string>
#include<vector>
using namespace std ;

class clsdoctors 
{
protected :
    string _doctor_name ;
    int _doctor_id = 1000;
    static int _doctor_count ;
public :
    clsdoctors () {
    cout << " empty constructor of doctors \n";
    //_count ++ ;
    //_id += _count ;
    };

    clsdoctors ( string name )
    {
    cout << " filled constructor of doctors \n";
    _doctor_count ++ ;
    _doctor_id += _doctor_count ;
    _doctor_name = name ;
    }

    static void print_count ( )
    {
    cout << "count is " << _doctor_count << endl ;
    }

    void print_all ( )
    {
    cout << "count is " << _doctor_count << endl ;
    cout << "id is " << _doctor_id << endl ;
    }
            
    void get_doctor_id ()
    { 
    cout <<  "doctor id is " <<  _doctor_id << endl ;
    }
};
int clsdoctors::_doctor_count = 0 ;


class clssurgeons : public clsdoctors
{
private :
    string _surgoen_name ;
    int _surgeon_id = 200 ;
    static int _surgeon_count ;
public :
    clssurgeons () { cout << " empty constructor of surgeons \n"; }
    clssurgeons ( string surgeon_name ) 
    {
    cout << " small constructor of surgeons \n";
    _surgeon_count ++ ;
    _surgeon_id += _surgeon_count ;
    _surgoen_name = surgeon_name ;
    }

    clssurgeons ( string surgeon_name , string doctor_name ) : clsdoctors ( doctor_name )
    {
    cout << " filled constructor of surgeons \n";
    _surgeon_count ++ ;
    _surgeon_id += _surgeon_count ;
    _surgoen_name = surgeon_name ;
    }

    static void print_count ( )
    {
    cout << " surgeons count is " << _surgeon_count << "\t";
    cout << " ----  and the doctors ";
    clsdoctors::print_count();
    }

    void print_all ( )
    {
    cout << "count is " << _surgeon_count << endl ;
    cout << "id is " << _surgeon_id << endl ;
    cout << " ----  and the main all \n";
    clsdoctors::print_all();
    }

    void get_surgeon_id ()
    { 
    cout << "surgeon id is " << _surgeon_id << endl ;
    }

    void get_doctor_id ()
    { 
    cout <<  "doctor id is " <<  clsdoctors::_doctor_id << endl ;
    }
};
int clssurgeons::_surgeon_count = 0 ;             



class clsresidents : public clssurgeons
{
private :
    string _resident_name ;
    int _resident_id = 500 ;
    static int _resident_count ;

public :

    clsresidents () { cout << " empty constructor of residents \n"; }

    clsresidents ( string resident_name ) 
    {
    cout << " small constructor of residents \n";
    _resident_name = resident_name ;
    _resident_count ++ ;
    _resident_id += _resident_count ;
    }

    clsresidents ( string resident_name , string surgeon_name , string doctor_name ) : clssurgeons (surgeon_name , doctor_name)
    {
    cout << " filled constructor of residents \n";
    _resident_name = resident_name ;
    _resident_count ++ ;
    _resident_id += _resident_count ;
    }

    void get_resident_id ()
    { 
    cout << "residnet id is " << _resident_id << endl ;
    }


    void get_surgeon_id ()
    { 
    clssurgeons::get_surgeon_id();
    //cout << "surgeon id is " << clssurgeons::_surgeon_id << endl ; // private , can not call
    }

    void get_doctor_id ()
    { 
    clssurgeons::get_doctor_id();
    //cout <<  "doctor id is " <<  clsdoctors::_doctor_id << endl ;
    }



};
int clsresidents::_resident_count = 0 ;



int main()
{

// clssurgeons surgeon[3] = {{"sur1" , "doc1"} , {"sur2" , "doc2"} , { "sur3" , "doc3" }} ;

// clssurgeons::print_count();
// surgeon[1].get_surgeon_id();
// surgeon[1].get_doctor_id();
// clsdoctors doctor[2] = {{"doc4"} , {"doc5"}} ;

// clssurgeons::print_count();
// surgeon[1].get_surgeon_id();
// surgeon[1].get_doctor_id();
// doctor[1].get_doctor_id();


clsresidents resident1 ;
clsresidents resident2("res1") ;
clssurgeons surgeon2 ("surg2") ;
clsresidents resident3({"res3"} , {"sur4"} , {"doc6"}) ;

resident3.get_resident_id();
resident3.get_surgeon_id();
resident3.get_doctor_id();


}


