#include <iostream>

using namespace std;
struct Distance{
int feet;
float inches;

};

Distance addengl(Distance, Distance);
void engldisp(Distance);

int main(){
Distance d1, d2, d3;// три структурные переменные
//Enter value d1
cout << "\nEnter to number foot:"; cin >> d1.feet;
cout << "Enter to number inches:"; cin >> d1.inches;
//Enter value d2
cout << "\nEnter to number foot:"; cin >> d2.feet;
cout << "Enter to number inches:"; cin >> d2.inches;
d3 = addengl(d1, d2);
cout << endl;
engldisp(d1); cout << "+";
engldisp(d2); cout << "=";
engldisp(d3); cout << endl;

    return 0;
}
Distance addengl(Distance dd1, Distance dd2)
{
    Distance dd3;
    dd3.inches = dd1.inches + dd2.inches;
    dd3.feet = 0;
    if (dd3.inches >= 12.0){

        dd3.inches -= 12.0;
        dd3.feet++;
    }
    dd3.feet += dd1.feet + dd2.feet;
    return dd3;
}
void engldisp(Distance dd)
{
    cout << dd.feet << "\'-" << dd.inches << "\"";
}
