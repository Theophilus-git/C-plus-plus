#include <iostream>

using namespace std;
// NESTING LOOPS
/*int main()
{
    for (int i=0; i<5; i++){    // PRIMARY FOR LOOP
        cout << "Hello world!" << endl;
        for (int x = 0; x<3; x++){
            cout << x<<endl;
        }

        cout << "Father have mercy on me "<< endl;

    }

    return 0;
}
*/

int main ()
{
        for(int i = 0; i<10; i++){
        cout <<i<<endl;
        cout << "Father have mercy on me"<<endl;

        if (i==5){
            break;
        }
    }
}
