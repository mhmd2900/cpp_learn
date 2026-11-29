#include<iostream>
#include<string>
#include<vector>
using namespace std ;



class cls1 
{
private :
int priv1 = 1 ;

protected :
int prot1 = 2 ;

public :
int pub1 = 3 ;
};



class cls2 : public cls1 
{
private :
int priv2 = 11 ;

protected :
int prot2 = 22 ;

public :
int pub2 = 33 ;
};




class cls3 : protected cls1 
{
private :
int priv3 = 111 ;

protected :
int prot3 = 222 ;

public :
int pub3 = 333 ;
};


class cls4  : private cls1 
{
private :
int priv4 = 1111 ;

protected :
int prot4 = 2222 ;

public :
int pub4 = 3333 ;

};





class clstest  : public cls3
{
private :
int priv5 = cls1::prot1 ;

protected :
int prot5 = 22222 ;

public :
int pub5 = 33333 ;
};



class clstest2  : public clstest
{
private :
int priv5 = cls1::prot1   ;

protected :
int prot5 = 22222 ;

public :
int pub5 = 33333 ;
};


int main()
{

cls1 main_cls ;
cls2 main_public ;
cls3 main_protected ;
cls4 main_private ;
clstest main_test ;
cout << main_cls.pub1 << endl ;
cls1* base_pointer = &main_public ;
cout << base_pointer->pub1  ;
}


