______________________________________________________________________________________________________
prperties ( get , put )

__declspec(property(get = GetFirstName, put = SetFirstName)) string FirstName;


Person1.SetFirstName("Mohammed");
cout << Person1.GetFirstName() << "\n";

//instead of the above we only write this
Person1.FirstName = "Mohammed";
cout << Person1.FirstName;


_____________________________________________________________________________________________________
//////////////////////////  static member
// public or private
// declared in the class and defined outside it
// accessed via ClassName::member without an object , or through an existing object. 
// Private access rules still apply.

////////////////  static method
// public or private
// accessed via ClassName::member without an object , or through an existing object. 
// Private access rules still apply.
// Directly accesses static members ; non-static members require an object.


_____________________________________________________________________________________________________
////////////////////////////  constructor

Derived(parameters)
    : Base(arguments_passed_to_base_constructor)
{
    // derived initialization
}

-- if the base class has only a parameterized constructor, every derived constructor must initialize the base by calling that constructor ( with all of its  parameters )
-- Or, if the base class also has a default constructor : The derived constructor can expose all , some or non of base constructor parameters or even new parameters
-- practically , when i made a class , if i intend to do a constructor for it and intend to do a customized constructor for a derived class , better use 2 constructor ( one of them is empty )

_____________________________________________________________________________________________________

// initialization                              
//     clspersons person1{"mhmd "} ;         ✅// if parameterized constructor
//     clspersons person1("ahmed ") ;           // if parameterized constructor
//     clspersons person2 ;                     // if default constructor


// member initializer list 
//     : person1{"ali"} ;                       // if class parameterized constructor  ,,,   also initialize struct in declaration order

// assignment a temporary copy             ( rejected in class or struct body )
//     person2 = clspersons("ahmed") ;   


class becomes abstract the moment it has at least one pure virtual function (= 0).
if only containing pure virtual function , so it is interface


_____________________________________________________________________________________________________
//////////////////////////// operator overloading


Persons operator ++ () 
{
//++ num ;
return Persons (++num) ; 
}

Persons operator + ( Persons person2 ) 
{
return Persons ( num + person2.num  ) ; 
}

_____________________________________________________________________________________________________
لو مش هتعدّل → استخدم const reference
لو هتعدّل → استخدم reference
لو عايز نسخة جديدة → استخدم value + return

_____________________________________________________________________________________________________
/////////////////////////////////////////////////////////////   exception handling


////////////////////////////////////////  string , int
int a = 10 , b = 3 ;
 try 
 {

    if ( b == 0 )   throw string (" do not divide by 0\n ") ;
    if ( b == 2 )   throw string (" do not divide by 2\n ") ;
    if ( b == 3 )   throw int (b) ;
    if ( b == 1 )   throw exception () ;
    cout << a/b ;
 }

 catch ( string str )
 {
    cerr << "exception error \n";
    cerr << str ;
 }
 catch ( int n )
 {
    cerr << "exception error \n";
    cerr << n << " is not accepted\n" ;
 }
 catch ( exception e )
 {
    cerr << e.what() << endl ;
 }

 catch (...)
 {
    cout << " what is the hell \n"; 
 }


////////////////////////////////////////   class

 class clspersons
{
public :
int num = 0 ;

void fun ( int n )
{
if ( n == 5 )      throw fifty () ;
else if ( n == 6 )  cout <<" good \n";
cout << " n is " << n << endl ;
}

class fifty {
    public :
    void fun2 ()
    {
        cout <<" oooh  \n";
    }
};
};



int main()
{
int a =  6;
clspersons person1 ;

try {person1.fun(a) ;}
catch (clspersons::fifty pf )
{
    cerr << " what is that \n";
    pf.fun2();
}
}