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
	if (kopjetELira < kopjetGjithsej)
	{
		kopjetELira = kopjetELira + 1;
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
int main()
{int zgjedhja;
do {
    cout << "\n ---BIBLIOTEKA---"<<endl;
    cout << "1. Shfaq librin "<< endl;
    cout << "2. Huazo librin "<< endl;
    cout << "3. Kthe librin "<< endl;
    cout << "4. Shfaq raportin"<< endl;
    cout << "0. Dil nga programi"<< endl;
    cout << "Zgjedhja: ";
    if (!(cin >> zgjedhja)) {
        cout << "Duhet te shkruani nje numer ." << endl;
        return 0;


}
if (zgjedhja == 1) {
    shfaqLibrin();
}
else if (zgjedhja == 2) {
    huazoLibrin();
}
else if (zgjedhja == 3) {
    ktheLibrin();
}
else if (zgjedhja == 4) {
    shfaqRaportin();
}
else if (zgjedhja !=0) {
    cout << "Zgjedhja e gabuar. Ju lutem provoni perseri." << endl;
}
}while (zgjedhja != 0);
return 0;
}
