#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    ofstream dataFile;
    dataFile.open("C:\\Users\\theop\\OneDrive\\Pictures\\Desktop\\MyFile.txt",ios::out);

    if(dataFile.is_open()){
        cout << "File is successfully created. Writing to file...\n";

        dataFile << "Hello, this is Theophilus studying C++\n";
        dataFile << "I want to be a software engineer who writes codes in c++\n";
        dataFile << "Also I want to be a python Data analyst"<<endl;
        dataFile << "Help me Lord\n";

        dataFile.close();
        cout<< "Data successfully written into file MyFle.txt\n";
    }else
    {
        cout << "ERROR: could not create file\n";
    }
    return 0;
}
