#include <iostream>
#include <fstream>
#include <string>

int main()
{
    std::string input;
    std::fstream dataFile;
    std::cout<< "The file is now opening...\n";
    dataFile.open("C:\\Users\\theop\\OneDrive\\Pictures\\Desktop\\MyFile.txt",std::ios::in);

    if(dataFile.is_open()){
        getline(dataFile,input);
        while(dataFile){
            std::cout<<input<<std::endl;
            getline(dataFile,input);
        }
    }
    else{
        std::cout<< "Error: File not found";
    }
    return 0;
}
