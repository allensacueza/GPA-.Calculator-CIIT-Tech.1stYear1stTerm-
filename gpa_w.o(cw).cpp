#include <iostream>
#include <string>
using namespace std;


    float convertGPA(float grade){
        if (grade <= 74.5)
            return 0.00;
        else if (grade > 74.51 && grade < 76.5)
            return 1.00;
        else if (grade > 76.51 && grade < 78.5)
            return 1.25;
        else if (grade > 78.51 && grade < 80.5)
            return 1.50;
        else if (grade > 80.51 && grade < 82.5)
            return 1.75;
        else if (grade > 82.51 && grade < 84.5)
            return 2.00;
        else if (grade > 84.51 && grade < 86.5)
            return 2.25;
        else if (grade > 86.51 && grade < 88.5)
            return 2.50;
        else if (grade > 88.51 && grade < 90.5)
            return 2.75;
        else if (grade > 90.51 && grade < 92.5)
            return 3.00;
        else if (grade > 92.51 && grade < 94.5)
            return 3.25;
        else if (grade > 94.51 && grade < 96.5)
            return 3.50;
        else if (grade > 96.51 && grade < 98.5)
            return 3.75;
        else if (grade > 98.51 && grade == 100)
            return 4.00;
        else if (grade > 100)
            return 5.00;
    }

int main() 
{
    float pfit_g, iman_g, cpro_g, icom_g, math_g, sdev_g, avg_g;

    cout << "_______________________\n\n";
    cout << "WEIGHTED GPA CALCULATOR\n";
    cout << "_______________________\n\n\n";

  cout << "Enter grade for:\n";
  cout << "PATHFIT: ";
  cin >> pfit_g;
  cout << "INFORMATION MANAGEMENT: ";
  cin >> iman_g;
  cout << "COMPUTER PROGRAMMING: ";
  cin >> cpro_g;
  cout << "INTRODUCTION TO COMPUTING: ";
  cin >> icom_g;
  cout << "MATHEMATICS: ";
  cin >> math_g;
  cout << "SELF DEVELOPMENT: ";
  cin >> sdev_g;
  
  
    pfit_g = convertGPA(pfit_g);
    iman_g = convertGPA(iman_g);
    cpro_g = convertGPA(cpro_g);
    icom_g = convertGPA(icom_g);
    math_g = convertGPA(math_g);
    sdev_g = convertGPA(sdev_g);
  

  pfit_g = pfit_g * 2;
  iman_g = iman_g * 3;
  cpro_g = cpro_g * 3;
  icom_g = icom_g * 3;
  math_g = math_g * 3;
  sdev_g = sdev_g * 3;
  
  avg_g = pfit_g + iman_g + cpro_g + icom_g + math_g + sdev_g;
  
  avg_g = avg_g / 17;
  
 
  cout << "\n\n______________________\n";
  cout << "AVERAGE GPA: " << avg_g;
  
  

  return 0;
}