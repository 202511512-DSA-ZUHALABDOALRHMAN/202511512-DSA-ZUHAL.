#include <iostream>
#include <string>

using namespace std;

int main()
{
    long keyNumber = 787406580;
    int phoneZuhal[3];
    int i = 0;

    //filling numbers
    do{
        cout << "Enter your phone Laila" << endl;
        cin >> phoneZuhal[i];
        i = i + 1;
    }while(i < 3);

    //linear search
    //number Zuhal
    for (int i = 0; i < 3; i++) {

        if(phoneZuhal[i] == keyNumber){
            cout << "Zuhal number's found" << endl;
            break;
        }
    }

    /*
    string name;
    char singleCharacter;
    float phoneZuhal;

    cout << "enter your Zuhal" << endl;
    cin >> Zuhal;

    cout << "enter your phone Zuhal" << endl;
    cin >> phoneZuhal;
    cout << endl;
    cout << "hello " << Zuhal << " this is your phone: " << phoneZuhal << endl;
    */

    return 0;
}
