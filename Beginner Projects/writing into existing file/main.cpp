#include <iostream>
#include <fstream>

 using namespace std;

 int main()
 {
     fstream dataFile;
     cout << "Opening file...\n";
     dataFile.open("C:\\Users\\theop\\OneDrive\\Pictures\\Desktop\\MyFile.txt",ios::out);
     cout<< "Now writing into the file...\n";
     dataFile<< "Lord I pray for these one: "<<endl;
     dataFile<< "Nhyria Amankwah\n";
     dataFile<< "Diana\n";
     dataFile<< "Prince Yare\n";
     dataFile<< "Sadik Aminu\n";
     dataFile<< "Abdul Karim\n";
     dataFile<< "Rhoda Doodo Drand\n";
     dataFile<< "Please Lord establish them in your word, let your word continues to increase in them.\n";
     dataFile.close();
     cout << "Done\n";
     cout<< "Now opening again...\n";
     dataFile.open("C:\\Users\\theop\\OneDrive\\Pictures\\Desktop\\MyFile.txt",ios::out|ios::app);
     dataFile<< "Barbara Ashartey\n";
     dataFile<< "Justice Ninpoan\n";
     cout<< "Done";
}
