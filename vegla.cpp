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
void shfaqRaportin()
{
    int kopjetEHuazuara = kopjetGjithsej - kopjetELira;
    
    cout << "Kopje gjithsej: " << kopjetGjithsej << endl;
    cout << " Kopje te lira: " << kopjetELira << endl;
    cout << "Kopje te huazuar: " << kopjetEHuazuara << endl;

} 
void ktheLibrin() {
	if (kopjetElira < kopjetGjithsej)
	{
		kopjetElira = kopjetElira + 1;
		cout << "Libri u kthye." << endl;
	}
	else


	{
		cout << "Nuk ka kopje te huazuara." << endl;
	}
}
void shfaqRaportin()
{
	int kopjetEHuazuara = kopjetGjithsej - kopjetELira;

	cout << "Kopje gjithsej: " << kopjetGjithsej << endl;
	cout << "Kopje te lira: " << kopjetELira << endl;
	cout << "Kopje te huazuara: " << kopjetEHuazuara << endl;

}
