#include <iostream>

class ghanaiansData
{

private:

public:
	int age;
	std::string name;
	int maths_score;
	float height;
	int english_score;
	int science_score;

};

int main()
{
	ghanaiansData citizen1;

	citizen1.age = 12;
	citizen1.name = "Theophilus Ofori";
	citizen1.height = 3.9;
	citizen1.maths_score = 57;

	std::cout << "Hello " << citizen1.name << " You age which is " << citizen1.age << " Makes you very much qualified";

}

