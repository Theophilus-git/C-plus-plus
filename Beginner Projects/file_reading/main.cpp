#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    string input;
    fstream dataFile;
    cout<< "Opening file ...\n";
    dataFile.open("C:\\Users\\theop\\OneDrive\\Pictures\\Desktop\\C++ Lessons.txt",ios::in);

    if(dataFile.is_open()){
        getline(dataFile,input);
        while(dataFile)
        {
            cout << input<<endl;
            getline(dataFile,input);
        }
        dataFile.close();
    }
    else{
        cout<< "ERROR: Cannot open file.\n";
    }
    return 0;
}
