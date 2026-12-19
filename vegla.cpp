#include <iostream>
using namespace std;

const int  kopjetGjithsej =3;
int kopjetELira = kopjetGjithsej;
void shfaqLibrin(){
    cout<<"Libri : Princi i vogel"<<endl;
    cout <<"Kopjet e lira : "<<kopjetELira<<endl;
}
void huazoLibrin()
{
    if (kopjetELira > 0)
    {
        kopjetELira = kopjetELira - 1;
        cout << "Libri u huazua." << endl;
    }
    else
    {
        cout << " Nuk ka kopje te lira." << endl;
    }
}
void ktheLibrin() {
	if (kopjetElirea < kopjetGjithsej)
	{
		kopjetElirea = kopjetElirea + 1;
		cout << "Libri u kthye." << endl;
	}
	else


	{
		cout << "Nuk ka kopje te huazuara." << endl;
	}
}
