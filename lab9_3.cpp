#include <iostream>
using namespace std;

int main()
{
  int age;
  float height, bounty;
  cout << "Enter your age: ";
  cin >> age;
  cout << "Enter your height: ";
  cin >> height;
  cout << "Enter your bounty: ";
  cin >> bounty;

  if (age < 18) {
    cout << "Your character = Zoro\n";
  }
  if (age >= 18 && age < 25) {
    cout << "Your character = Sanji\n";
  }
  if (age >= 25 && age < 30) {
    cout << "Your character = Usopp\n";
  }
  if (age >= 30 && age < 35) {
    cout << "Your character = Chopper\n";
  }
  if (age >= 35 && age < 40) {
    cout << "Your character = Franky\n";
  }
  if (age >= 40 && age < 45) {
    cout << "Your character = Brook\n";
  }
  if (age >= 45) {
    cout << "Your character = Jinbe\n";
  }
  return 0;
}
/*
"Enter your age: "
"Enter your height: "
"Enter your bounty: "
"Your character = "
"Zoro"
"Sanji"
"Usopp"
"Chopper"
"Franky"
"Brook"
"Jinbe"
*/
