#include <iostream>

using namespace std;

class ghanaian_data {
private:

protected:

    int age;
    float height;
    string name;
    int mathsScore;
    int englishScore;
    int scienceScore;
} citizen1, citizen2;

int main()
{
    citizen1.name = "John Obi";
    citizen1.age = 15;
    citizen1.height = 5.7;

    cout << "John is "<<citizen1.age << "Years old";
}
