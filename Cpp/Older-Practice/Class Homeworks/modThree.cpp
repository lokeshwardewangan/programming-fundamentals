



#include <iostream>
using namespace std;

class Employee {
public:
  void work() { cout << "Doing work as an employee"; }
};

class Manager : public Employee {
public:
  void manageTeam() { cout << "Managing team"; }
};

class BoardMember : private Employee {
public:
  void attendMeeting() { cout << "Attending board meeting"; }
};

class CEO : protected BoardMember{
public :
  void command(){ cout << "commanding whole team";}
};

// class developer : protected employee{
//   public :
//   void coding(){ cout << "develop software";}
// };

int main() {
    CEO sp;
    sp.command();
    // sp.attendMeeting(); // not accesible
    

}