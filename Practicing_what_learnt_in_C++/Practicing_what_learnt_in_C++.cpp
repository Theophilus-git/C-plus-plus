// Practicing_what_learnt_in_C++.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>

int main()
{
    std::cout << "Welcome to Charis Tech" << std::endl << std::endl;;
    
    double neg_B;
    double pos_B;
    double pos_A;
    double pos_C;
    double four_AC;
    double two_A;
    double quadractic_formualae_pos;
    double square_root;
    double b_square;
    double quadractic_formualae_neg;


    std::cout << "Enter the value of A: ";
    std::cin >> pos_A;

    std::cout << "Enter the value of B: ";
    std::cin >> pos_B;

    std::cout << "Enter the value of C: ";
    std::cin >> pos_C;

    neg_B = -(pos_B);

    four_AC = 4 * pos_A * pos_C;

    two_A = 2 * pos_A;

    b_square = pow(pos_B,2);

    square_root = sqrt(b_square + four_AC);

    quadractic_formualae_pos = (neg_B + square_root) / two_A;
    quadractic_formualae_neg = (neg_B - square_root) / two_A;

    std::cout << "The positive value of the quadractice equation: " << quadractic_formualae_pos << std::endl;
    std::cout << "The negative value of the quadractice equation: " << quadractic_formualae_neg << std::endl;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
