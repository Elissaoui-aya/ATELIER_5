class erreur
{ public :                                                  //résultat:
int num ;                                                    //       dans f : 999
 } ;                                                         //       suite main
 
class A
{ public :
A(int n)
{ if (n==1) { erreur er ; er.num = 999 ; throw er ; }
}
} ;
#include <iostream>
using namespace std ;
main()
{ void f() ;
try
{ f() ;
}
catch (erreur er)
{ cout << "dans main : " << er.num << "\n" ;
}
cout << "suite main\n" ;
} void f(){
     try{ 
        A a(1) ;
     }
catch (erreur er){ 
    cout << "dans f : " << er.num << "\n" ;
}
}