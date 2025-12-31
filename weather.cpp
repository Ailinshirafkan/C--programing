#include <iostream> 
using namespace std;

int main() {
    int temperature;
    int humidity;

    cout <<"enter the temperature(C) .";
    cin >> temperature;

    cout <<"enter the humidity(%) .";
    cin >> humidity;

    if (humidity > 70)
     {
        cout<< "weather forecast: chance of rain" << endl;
    }
    else if (temperature > 30)
    {
        cout<< "weather forecast: warm and sunny"<<endl;
    }
    else if (temperature < 10) 
    {
        cout <<"weather forecast: cold"<<endl;
    }
    else{
        cout << "weather forecast: Mild weather"<<endl;
    }
    return 0;
}