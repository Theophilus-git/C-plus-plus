#include <iostream>

using namespace std;
// Jump statement => break and continue
int main()
{
    for (int i= 0; i<10; i++){
        if(i == 5 || i==3){
            continue;
        }
        cout <<i<<endl;
    }
}
